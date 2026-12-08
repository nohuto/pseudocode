/*
 * XREFs of ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z
 * Callers:
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z
 * Callees:
 *     ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ
 *     ?AppendItem@?$CDSA_Base@U_GUID@@@@QEAAJPEBU_GUID@@PEAH@Z
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_DeletePtr
 *     DPA_GetPtr
 *     IsEqualGUID
 */

__int64 __fastcall CBrowserProgressAggregator::CancelInform(CBrowserProgressAggregator *this, const struct _GUID *a2)
{
  int appended; // ebx
  int *v5; // rax
  int v6; // edi
  PVOID Ptr; // r15
  _BYTE v9[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( *((_QWORD *)this + 19) || CDSA_Base<_GUID>::Create((HDSA *)this + 19, 10) )
  {
    appended = CDSA_Base<_GUID>::AppendItem((HDSA *)this + 19, a2);
    if ( appended >= 0 )
    {
      v5 = (int *)*((_QWORD *)this + 18);
      if ( v5 )
      {
        v6 = *v5;
      }
      else
      {
        v6 = 0;
      }
LABEL_8:
      --v6;
      while ( v6 >= 0 )
      {
        Ptr = DPA_GetPtr(*((HDPA *)this + 18), v6);
        appended = (*(__int64 (__fastcall **)(PVOID, _QWORD *, _BYTE *))(*(_QWORD *)Ptr + 24LL))(Ptr, v10, v9);
        if ( appended >= 0 && IsEqualGUID(v10, a2) )
        {
          DPA_DeletePtr(*((HDPA *)this + 18), v6);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
          goto LABEL_8;
        }
        --v6;
        if ( appended < 0 )
        {
          goto LABEL_16;
        }
      }
      CBrowserProgressAggregator::_EnsureInfoBarsPosted(this);
    }
  }
  else
  {
    appended = -2147467259;
  }
LABEL_16:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)appended;
}
