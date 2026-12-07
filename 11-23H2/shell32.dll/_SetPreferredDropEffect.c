/*
 * XREFs of ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z
 * Callers:
 *     SHDoDragDropWithPreferredEffect
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IDLData_InitializeClipboardFormats
 */

__int64 __fastcall _SetPreferredDropEffect(struct IDataObject *a1, int a2)
{
  int v4; // edi
  _DWORD *v5; // rax
  void *v6; // rbx
  struct IDataObjectVtbl *lpVtbl; // rax
  __int16 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h]
  int v11; // [rsp+40h] [rbp-38h]
  int v12; // [rsp+44h] [rbp-34h]
  int v13; // [rsp+48h] [rbp-30h]
  int v14; // [rsp+50h] [rbp-28h] BYREF
  void *v15; // [rsp+58h] [rbp-20h]
  __int64 v16; // [rsp+60h] [rbp-18h]

  IDLData_InitializeClipboardFormats();
  v4 = -2147024882;
  v5 = GlobalAlloc(0x40u, 4uLL);
  v6 = v5;
  if ( v5 )
  {
    v10 = 0LL;
    v12 = -1;
    v16 = 0LL;
    v9 = word_18082461C;
    *v5 = a2;
    lpVtbl = a1->lpVtbl;
    v11 = 1;
    v13 = 1;
    v14 = 1;
    v15 = v6;
    v4 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, int *))lpVtbl->SetData)(a1, &v9, &v14);
    if ( v4 < 0 )
    {
      GlobalFree(v6);
    }
  }
  return (unsigned int)v4;
}
