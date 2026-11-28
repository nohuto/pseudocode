/*
 * XREFs of ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x1804CD790
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x180042880 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x180044594 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 *     ?AppendItem@?$CDSA_Base@U_GUID@@@@QEAAJPEBU_GUID@@PEAH@Z @ 0x1802935A8 (-AppendItem@-$CDSA_Base@U_GUID@@@@QEAAJPEBU_GUID@@PEAH@Z.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x1804CD634 (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::CancelInform(
        CBrowserProgressAggregatorConnector *this,
        struct _GUID *a2)
{
  int IsCurrentSession; // edi
  int *v5; // rax
  int v6; // esi
  PVOID Ptr; // r14
  int v9; // [rsp+20h] [rbp-48h] BYREF
  GUID rguid1; // [rsp+28h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 9),
                       *((_DWORD *)this + 17),
                       &v9);
  if ( IsCurrentSession >= 0 )
  {
    if ( *((_DWORD *)this + 16) && v9 )
    {
      CBrowserProgressAggregator::CancelInform(*((CBrowserProgressAggregator **)this + 9), a2);
    }
    else if ( *((_QWORD *)this + 11) || CDSA_Base<_GUID>::Create((HDSA *)this + 11, 10) )
    {
      IsCurrentSession = CDSA_Base<_GUID>::AppendItem((HDSA *)this + 11, a2);
      if ( IsCurrentSession >= 0 )
      {
        v5 = (int *)*((_QWORD *)this + 10);
        if ( v5 )
          v6 = *v5;
        else
          v6 = 0;
LABEL_12:
        --v6;
        while ( v6 >= 0 )
        {
          Ptr = DPA_GetPtr(*((HDPA *)this + 10), v6);
          IsCurrentSession = (*(__int64 (__fastcall **)(PVOID, GUID *, int *))(*(_QWORD *)Ptr + 24LL))(
                               Ptr,
                               &rguid1,
                               &v9);
          if ( IsCurrentSession >= 0 && IsEqualGUID(&rguid1, a2) )
          {
            DPA_DeletePtr(*((HDPA *)this + 10), v6);
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
            goto LABEL_12;
          }
          --v6;
          if ( IsCurrentSession < 0 )
            break;
        }
      }
    }
    else
    {
      IsCurrentSession = -2147467259;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)IsCurrentSession;
}
