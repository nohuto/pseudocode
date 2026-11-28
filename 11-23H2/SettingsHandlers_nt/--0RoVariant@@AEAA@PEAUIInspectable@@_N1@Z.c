/*
 * XREFs of ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z @ 0x1802167DC
 * Callers:
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x18021DAD8 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$QueryInterface@UIPropertyValue@Foundation@Windows@@@IUnknown@@QEAAJPEAPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180119F80 (--$QueryInterface@UIPropertyValue@Foundation@Windows@@@IUnknown@@QEAAJPEAPEAUIPropertyValue@Foun.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

RoVariant *__fastcall RoVariant::RoVariant(RoVariant *this, struct IInspectable *a2)
{
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    v4 = IUnknown::QueryInterface<Windows::Foundation::IPropertyValue>(a2, (__int64)&v6);
    if ( v4 < 0 )
    {
      if ( v4 == -2147467262 )
      {
        *(_QWORD *)this = a2;
        *((_DWORD *)this + 2) = 3;
      }
      else
      {
        *(_QWORD *)this = 0LL;
        *((_DWORD *)this + 2) = v4;
        ((void (__fastcall *)(struct IInspectable *))a2->lpVtbl->Release)(a2);
      }
    }
    else
    {
      *(_QWORD *)this = v6;
      ((void (__fastcall *)(struct IInspectable *))a2->lpVtbl->Release)(a2);
      *((_DWORD *)this + 2) = 7;
    }
  }
  else
  {
    *(_QWORD *)this = 0LL;
    *((_DWORD *)this + 2) = 0;
  }
  return this;
}
