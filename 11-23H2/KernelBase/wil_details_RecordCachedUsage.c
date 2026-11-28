/*
 * XREFs of wil_details_RecordCachedUsage @ 0x1800B6774
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x180080C30 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     wil_details_FlushFeatureUsageCache @ 0x1800B6580 (wil_details_FlushFeatureUsageCache.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_RecordCachedUsage(
        unsigned int a1,
        __int64 a2,
        __int64 (__fastcall *a3)(_QWORD, _QWORD, _QWORD, _QWORD))
{
  unsigned __int32 v6; // ecx
  unsigned int v7; // edx
  unsigned int v8; // ebx
  unsigned int *v9; // rdi
  __int64 result; // rax
  _DWORD v11[9]; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+54h] [rbp-2Ch]
  int v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+5Ch] [rbp-24h]
  int v15; // [rsp+60h] [rbp-20h]
  int v16; // [rsp+64h] [rbp-1Ch]
  int v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+6Ch] [rbp-14h]

  _m_prefetchw((const void *)a2);
  v6 = _InterlockedAnd((volatile signed __int32 *)a2, 0xFFC0401E);
  v7 = (v6 >> 1) & 0xF;
  if ( v7 )
  {
    _m_prefetchw((const void *)(a2 + 4));
    v7 &= ~_InterlockedOr((volatile signed __int32 *)(a2 + 4), v7);
  }
  v11[0] = 2;
  v11[1] = v7 & 1;
  v11[2] = 6;
  v11[3] = ((unsigned __int8)v7 >> 1) & 1;
  v11[4] = 3;
  v11[5] = ((unsigned __int8)v7 >> 2) & 1;
  v11[6] = 7;
  v13 = 4;
  v11[8] = 0;
  v11[7] = v7 >= 8;
  if ( (v6 & 0x4000) != 0 )
  {
    v12 = 0;
    v14 = (v6 >> 5) & 0x1FF;
  }
  else
  {
    v14 = 0;
    v12 = (v6 >> 5) & 0x1FF;
  }
  v15 = 1;
  v17 = 5;
  if ( (v6 & 0x400000) != 0 )
  {
    v16 = 0;
    v18 = (v6 >> 15) & 0x7F;
  }
  else
  {
    v18 = 0;
    v16 = (v6 >> 15) & 0x7F;
  }
  v8 = 0;
  v9 = v11;
  do
  {
    result = HIDWORD(*(_QWORD *)v9);
    if ( (_DWORD)result )
      result = a3(a1, *v9, (unsigned int)result, 0LL);
    ++v8;
    v9 += 2;
  }
  while ( v8 < 8 );
  return result;
}
