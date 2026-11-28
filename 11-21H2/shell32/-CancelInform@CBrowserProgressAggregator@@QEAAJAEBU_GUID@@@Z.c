/*
 * XREFs of ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x18001D30C
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x18001D230 (-CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180078F8C (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 * Callees:
 *     ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ @ 0x18001D3D8 (-_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?AppendItem@?$CDSA_Base@U_GUID@@@@QEAAJPEBU_GUID@@PEAH@Z @ 0x18001D3F8 (-AppendItem@-$CDSA_Base@U_GUID@@@@QEAAJPEBU_GUID@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x18001E7AC (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBrowserProgressAggregator::CancelInform(CBrowserProgressAggregator *this, const struct _GUID *a2)
{
  int appended; // ebx
  int *v5; // rax
  int v6; // esi
  int v7; // esi
  PVOID Ptr; // r15
  __int64 v10; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( *((_QWORD *)this + 19) || (unsigned int)CDSA_Base<_GUID>::Create((char *)this + 152, 10LL) )
  {
    appended = CDSA_Base<_GUID>::AppendItem((char *)this + 152, a2);
    if ( appended >= 0 )
    {
      v5 = (int *)*((_QWORD *)this + 18);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
      v7 = v6 - 1;
      while ( v7 >= 0 )
      {
        Ptr = DPA_GetPtr(*((HDPA *)this + 18), v7);
        appended = (*(__int64 (__fastcall **)(PVOID, _QWORD *, _BYTE *))(*(_QWORD *)Ptr + 24LL))(Ptr, v12, v11);
        if ( appended >= 0 )
        {
          v10 = v12[0] - *(_QWORD *)&a2->Data1;
          if ( v12[0] == *(_QWORD *)&a2->Data1 )
            v10 = v12[1] - *(_QWORD *)a2->Data4;
          if ( !v10 )
          {
            DPA_DeletePtr(*((HDPA *)this + 18), v7);
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
          }
        }
        --v7;
        if ( appended < 0 )
          goto LABEL_9;
      }
      CBrowserProgressAggregator::_EnsureInfoBarsPosted(this);
    }
  }
  else
  {
    appended = -2147467259;
  }
LABEL_9:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)appended;
}
