/*
 * XREFs of ?CPLD_Destroy@@YAXPEAUControlData@@@Z
 * Callers:
 *     ??1CControlPanelEnum@@AEAA@XZ
 *     ??1CControlPanelFolder@@MEAA@XZ
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z
 * Callees:
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z
 *     DPA_Destroy
 *     DPA_GetPtr
 *     DSA_Destroy
 *     DSA_GetItemPtr
 *     Str_SetPtrW
 */

void __fastcall CPLD_Destroy(struct ControlData *a1)
{
  struct _DSA *v2; // rcx
  int *v3; // rax
  int v4; // edi
  LPWSTR *ItemPtr; // rax
  struct _DSA *v6; // rcx
  int v7; // edi
  INT_PTR v8; // rsi
  _BYTE *Ptr; // rax
  void *v10; // rcx

  v2 = *(struct _DSA **)a1;
  if ( v2 )
  {
    DSA_Destroy(v2);
  }
  v3 = (int *)*((_QWORD *)a1 + 1);
  if ( v3 )
  {
    v4 = *v3;
    while ( 1 )
    {
      --v4;
      v6 = (struct _DSA *)*((_QWORD *)a1 + 1);
      if ( v4 < 0 )
      {
        break;
      }
      ItemPtr = (LPWSTR *)DSA_GetItemPtr(v6, v4);
      Str_SetPtrW(ItemPtr, 0LL);
    }
    DSA_Destroy(v6);
  }
  if ( *((_QWORD *)a1 + 3) )
  {
    CPLD_FlushRegModules((HDPA *)a1);
    v7 = **((_DWORD **)a1 + 3) - 1;
    if ( v7 >= 0 )
    {
      v8 = v7;
      do
      {
        Ptr = DPA_GetPtr(*((HDPA *)a1 + 3), v8);
        if ( (Ptr[4] & 1) == 0 )
        {
          LocalFree(Ptr);
        }
        --v8;
        --v7;
      }
      while ( v7 >= 0 );
    }
    DPA_Destroy(*((HDPA *)a1 + 3));
  }
  v10 = (void *)*((_QWORD *)a1 + 2);
  if ( v10 )
  {
    LocalFree(v10);
  }
  *(_OWORD *)a1 = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 4) = 0LL;
}
