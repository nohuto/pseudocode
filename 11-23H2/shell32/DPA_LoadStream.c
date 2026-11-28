/*
 * XREFs of DPA_LoadStream @ 0x18068AE0C
 * Callers:
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180665778 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     DPA_CreateEx @ 0x180069108 (DPA_CreateEx.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     DPA_Grow @ 0x1801E0278 (DPA_Grow.c)
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x180665328 (-OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 */

HRESULT __stdcall DPA_LoadStream(HDPA *phdpa, PFNDPASTREAM pfn, struct IStream *pstream, void *pvInstData)
{
  HRESULT v7; // ebx
  struct _DPA *v8; // rax
  struct _DPA *v9; // rdi
  void **v10; // r14
  int iPos; // ecx
  int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-50h]
  _DWORD v15[2]; // [rsp+40h] [rbp-40h] BYREF
  int cpGrow; // [rsp+48h] [rbp-38h]
  _DPASTREAMINFO v17; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+60h] [rbp-20h] BYREF
  _DWORD v19[2]; // [rsp+68h] [rbp-18h] BYREF

  v7 = -2147024809;
  if ( !phdpa )
    return v7;
  if ( !pstream )
    return v7;
  *phdpa = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, _DWORD *))pstream->lpVtbl->Seek)(
         pstream,
         0LL,
         1LL,
         v19);
  if ( v7 < 0 )
    return v7;
  v7 = ((__int64 (__fastcall *)(struct IStream *, _DWORD *, __int64, unsigned int *))pstream->lpVtbl->Read)(
         pstream,
         v15,
         12LL,
         &v18);
  if ( v7 < 0 )
    return v7;
  if ( v18 < 0xC || v15[0] < 0xCu || v15[1] != 1 || cpGrow < 0 )
  {
    v7 = -2147467259;
    goto LABEL_23;
  }
  v8 = DPA_CreateEx(cpGrow, 0LL);
  v9 = v8;
  if ( !v8 || !DPA_Grow(v8, cpGrow) )
  {
    v7 = -2147024882;
    goto LABEL_23;
  }
  v10 = (void **)*((_QWORD *)v9 + 1);
  iPos = 0;
  v17.iPos = 0;
  if ( cpGrow <= 0 )
    goto LABEL_18;
  while ( 1 )
  {
    v17.pvItem = 0LL;
    v12 = OrderItem_LoadFromStream(&v17, pstream, pvInstData);
    v7 = v12;
    if ( v12 )
      break;
    *v10 = v17.pvItem;
    iPos = ++v17.iPos;
    ++v10;
LABEL_15:
    if ( iPos >= cpGrow )
      goto LABEL_18;
  }
  iPos = v17.iPos;
  if ( v12 >= 0 )
    goto LABEL_15;
  v7 = 1;
LABEL_18:
  *(_DWORD *)v9 = iPos;
  *phdpa = v9;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      LODWORD(v14) = v15[0] + v19[0];
      goto LABEL_24;
    }
LABEL_23:
    LODWORD(v14) = v19[0];
LABEL_24:
    HIDWORD(v14) = v19[1];
    ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))pstream->lpVtbl->Seek)(pstream, v14, 0LL, 0LL);
  }
  return v7;
}
