/*
 * XREFs of ??Eiterable_iterator_nothrow@?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAAAEAV012@XZ @ 0x18028A380
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18028BC9C (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD **__fastcall wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_iterator_nothrow::operator++(
        _QWORD **a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(*a1)[2] = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)**a1 + 64LL))(**a1, &v3);
  if ( *(int *)(*a1)[2] >= 0
    && v3
    && (*(_DWORD *)(*a1)[2] = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)**a1 + 48LL))(**a1, *a1 + 1),
        *(int *)(*a1)[2] >= 0) )
  {
    ++*((_DWORD *)a1 + 2);
  }
  else
  {
    *((_DWORD *)a1 + 2) = -1;
  }
  return a1;
}
