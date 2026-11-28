/*
 * XREFs of wil_details_RecordCachedUsage @ 0x1800F1218
 * Callers:
 *     wil_details_FlushFeatureUsageCache @ 0x1800F1190 (wil_details_FlushFeatureUsageCache.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@@Z @ 0x1801304E0 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV-$unique_any_t@V-$unique_s.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_DWORD *__fastcall wil_details_RecordCachedUsage(int a1, __int64 a2, __int64 (__fastcall *a3)(_DWORD *, __int64))
{
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  char *v8; // r8
  _DWORD *result; // rax
  __int64 v10; // r8
  _DWORD v11[2]; // [rsp+28h] [rbp-40h] BYREF
  char v12; // [rsp+30h] [rbp-38h] BYREF

  _m_prefetchw((const void *)a2);
  v6 = _InterlockedAnd((volatile signed __int32 *)a2, 0xFFC0401E);
  v7 = (v6 >> 1) & 0xF;
  if ( v7 )
  {
    _m_prefetchw((const void *)(a2 + 4));
    v7 &= ~_InterlockedOr((volatile signed __int32 *)(a2 + 4), v7);
  }
  v8 = (char *)v11;
  if ( (v7 & 1) != 0 )
  {
    v11[0] = a1;
    v8 = &v12;
    v11[1] = 65538;
  }
  if ( (v7 & 2) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65542;
    v8 += 8;
  }
  if ( (v7 & 4) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65539;
    v8 += 8;
  }
  if ( v7 >= 8 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65543;
    v8 += 8;
  }
  if ( ((v6 >> 5) & 0x1FF) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = (v6 >> 5) & 0x1FF;
    *((_WORD *)v8 + 2) = 4 * ((v6 >> 14) & 1);
    v8 += 8;
  }
  if ( ((v6 >> 15) & 0x7F) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = (v6 >> 15) & 0x7F;
    *((_WORD *)v8 + 2) = 4 * ((v6 >> 22) & 1) + 1;
    v8 += 8;
  }
  result = v11;
  v10 = (v8 - (char *)v11) >> 3;
  if ( v10 > 0 )
    return (_DWORD *)a3(v11, v10);
  return result;
}
