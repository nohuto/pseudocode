/*
 * XREFs of ?GetState@CDefFolderMenu@@UEAAJPEAUIContextMenuForProgInvoke@@@Z @ 0x18006DFE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::GetState(CDefFolderMenu *this, struct IContextMenuForProgInvoke *a2)
{
  int v2; // ebx
  __int64 v6; // rdx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 160) )
  {
    v2 = (*(__int64 (__fastcall **)(struct IContextMenuForProgInvoke *, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(
           a2,
           *((_QWORD *)this + 159),
           *((unsigned int *)this + 320));
    if ( !v2
      && (*((_DWORD *)this + 315) & 0x200) != 0
      && (**(int (__fastcall ***)(struct IContextMenuForProgInvoke *, GUID *, __int64 *))a2)(
           a2,
           &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
           &v7) >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v7 + 40LL))(v7, 0xFFFFFFFFLL, &v8);
      if ( v2 >= 0 )
      {
        v6 = v8;
        LODWORD(v6) = v8 | 0x200;
        v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, v6);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v2;
}
