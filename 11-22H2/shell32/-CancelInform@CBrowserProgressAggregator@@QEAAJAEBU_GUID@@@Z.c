/*
 * XREFs of ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x1804CD634
 * Callers:
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x18004226C (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x1804CD790 (-CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x180042880 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 *     ?AppendItem@?$CDSA_Base@U_GUID@@@@QEAAJPEBU_GUID@@PEAH@Z @ 0x1802935A8 (-AppendItem@-$CDSA_Base@U_GUID@@@@QEAAJPEBU_GUID@@PEAH@Z.c)
 *     ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ @ 0x1804CDC94 (-_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ.c)
 */

__int64 __fastcall CBrowserProgressAggregator::CancelInform(CBrowserProgressAggregator *this, GUID *rguid2)
{
  int appended; // ebx
  int *v5; // rax
  int v6; // edi
  PVOID Ptr; // r15
  _BYTE v9[8]; // [rsp+20h] [rbp-48h] BYREF
  GUID rguid1; // [rsp+28h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( *((_QWORD *)this + 19) || CDSA_Base<_GUID>::Create((HDSA *)this + 19, 10) )
  {
    appended = CDSA_Base<_GUID>::AppendItem((HDSA *)this + 19, rguid2);
    if ( appended >= 0 )
    {
      v5 = (int *)*((_QWORD *)this + 18);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
LABEL_8:
      --v6;
      while ( v6 >= 0 )
      {
        Ptr = DPA_GetPtr(*((HDPA *)this + 18), v6);
        appended = (*(__int64 (__fastcall **)(PVOID, GUID *, _BYTE *))(*(_QWORD *)Ptr + 24LL))(Ptr, &rguid1, v9);
        if ( appended >= 0 && IsEqualGUID(&rguid1, rguid2) )
        {
          DPA_DeletePtr(*((HDPA *)this + 18), v6);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
          goto LABEL_8;
        }
        --v6;
        if ( appended < 0 )
          goto LABEL_16;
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
