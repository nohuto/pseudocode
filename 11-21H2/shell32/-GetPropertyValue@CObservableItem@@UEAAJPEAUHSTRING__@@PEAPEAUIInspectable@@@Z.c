/*
 * XREFs of ?GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1804532D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x180453218 (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180459240 (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall CObservableItem::GetPropertyValue(CObservableItem *this, HSTRING a2, struct IInspectable **a3)
{
  bool v6; // zf
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  const WCHAR *StringRawBuffer; // rax

  *a3 = 0LL;
  v6 = (unsigned int)GetPropertyNamespace(a2) == 2;
  v7 = **((_QWORD **)this + 13);
  if ( !v6 )
  {
    v8 = (*(__int64 (**)(void))(v7 + 56))();
    v9 = v8;
    if ( v8 == 1 )
    {
      v9 = 0;
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      if ( !*((_QWORD *)this + 19) && CompareStringOrdinal(StringRawBuffer, -1, L"System_ItemsGroup", -1, 1) != 2 )
        return v9;
    }
    else if ( v8 < 0 )
    {
      return v9;
    }
    return (unsigned int)CObservableItem::_GetSystemPropertyHelper((CObservableItem *)((char *)this - 48), a2, a3);
  }
  v9 = (*(__int64 (**)(void))(v7 + 56))();
  if ( v9 == 1 )
    return 0;
  return v9;
}
