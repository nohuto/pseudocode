/*
 * XREFs of ?put_Name@CFolderItem@@UEAAJPEAG@Z @ 0x1805B0A20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180179270 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderItem::put_Name(CFolderItem *this, unsigned __int16 *a2)
{
  int v4; // edi
  __int64 v5; // [rsp+40h] [rbp-18h]

  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  v4 = CFolderItem::_SecurityCheck(this);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 11) + 104LL) + 96LL))(
           *(_QWORD *)(*((_QWORD *)this + 11) + 104LL),
           *(_QWORD *)(*((_QWORD *)this + 11) + 144LL),
           *((_QWORD *)this + 12));
    if ( v4 >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 12));
      *((_QWORD *)this + 12) = v5;
    }
  }
  return (unsigned int)v4;
}
