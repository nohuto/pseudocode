/*
 * XREFs of ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendItem@?$CDSA_Base@U_GUID@@@@QEAAJPEBU_GUID@@PEAH@Z
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_DeletePtr
 *     DPA_GetPtr
 *     IsEqualGUID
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
  _QWORD v10[2]; // [rsp+28h] [rbp-40h] BYREF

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
        {
          v6 = *v5;
        }
        else
        {
          v6 = 0;
        }
LABEL_12:
        --v6;
        while ( v6 >= 0 )
        {
          Ptr = DPA_GetPtr(*((HDPA *)this + 10), v6);
          IsCurrentSession = (*(__int64 (__fastcall **)(PVOID, _QWORD *, int *))(*(_QWORD *)Ptr + 24LL))(Ptr, v10, &v9);
          if ( IsCurrentSession >= 0 && IsEqualGUID(v10, a2) )
          {
            DPA_DeletePtr(*((HDPA *)this + 10), v6);
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
            goto LABEL_12;
          }
          --v6;
          if ( IsCurrentSession < 0 )
          {
            break;
          }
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
