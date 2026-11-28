/*
 * XREFs of ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18009E2FC
 * Callers:
 *     ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x18009DE70 (--_GCControlPanelFolder@@MEAAPEAXI@Z.c)
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x180102E88 (--1CControlPanelEnum@@AEAA@XZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x18042C418 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1801041BC (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 */

void __fastcall CPLD_Destroy(struct _DSA **a1)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx
  struct _DSA *v4; // rcx
  int v5; // edi
  LPWSTR *ItemPtr; // rax
  struct _DPA *v7; // rcx
  int v8; // edi
  INT_PTR v9; // rsi
  _BYTE *Ptr; // rax

  v2 = *a1;
  if ( v2 )
    DSA_Destroy(v2);
  v3 = a1[1];
  if ( v3 )
  {
    v5 = *(_DWORD *)v3 - 1;
    if ( v5 >= 0 )
    {
      do
      {
        ItemPtr = (LPWSTR *)DSA_GetItemPtr(a1[1], v5);
        Str_SetPtrW(ItemPtr, 0LL);
        --v5;
      }
      while ( v5 >= 0 );
      v3 = a1[1];
    }
    DSA_Destroy(v3);
  }
  if ( a1[3] )
  {
    CPLD_FlushRegModules((struct ControlData *)a1);
    v7 = a1[3];
    v8 = *(_DWORD *)v7 - 1;
    if ( v8 >= 0 )
    {
      v9 = v8;
      do
      {
        Ptr = DPA_GetPtr(a1[3], v9);
        if ( (Ptr[4] & 1) == 0 )
          LocalFree(Ptr);
        --v9;
        --v8;
      }
      while ( v8 >= 0 );
      v7 = a1[3];
    }
    DPA_Destroy(v7);
  }
  v4 = a1[2];
  if ( v4 )
    LocalFree(v4);
  *(_OWORD *)a1 = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  a1[4] = 0LL;
}
