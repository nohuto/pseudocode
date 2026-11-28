/*
 * XREFs of GetClipFormatFlags @ 0x180021368
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18001FF60 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180578650 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18002B628 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetClipFormatFlags(struct IDataObject *a1, _DWORD *a2, unsigned int *a3)
{
  int v6; // r12d
  unsigned int i; // esi
  __int16 v8; // ax
  __int16 v9; // ax
  struct IDataObjectVtbl *v10; // rax
  int v11; // eax
  _DWORD *v12; // rax
  unsigned int DWORD; // eax
  struct IDataObjectVtbl *lpVtbl; // rax
  STGMEDIUM hMem; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h]
  int v20; // [rsp+60h] [rbp-A0h]
  int v21; // [rsp+64h] [rbp-9Ch]
  int v22; // [rsp+68h] [rbp-98h]
  unsigned int v23[4]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v24[4]; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv[255]; // [rsp+88h] [rbp-78h]

  *a2 = 0;
  *a3 = 0;
  if ( a1 )
  {
    if ( ((int (__fastcall *)(struct IDataObject *, __int64, __int64 *))a1->lpVtbl->EnumFormatEtc)(a1, 1LL, &v17) >= 0 )
    {
      do
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, unsigned int *))(*(_QWORD *)v17 + 24LL))(
               v17,
               64LL,
               v24,
               v23);
        if ( v6 >= 0 )
        {
          for ( i = 0; i < v23[0]; ++i )
          {
            v8 = v24[16 * i];
            if ( v8 == 15 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 1u;
            if ( v8 == word_18082460E && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 2u;
            if ( v8 == word_180824604 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 4u;
            if ( v8 == word_18082462A && ((__int64)pv[4 * i + 2] & 8) != 0 )
              *a2 |= 0x400u;
            if ( v8 == word_180824606 && ((__int64)pv[4 * i + 2] & 0xD) != 0 )
              *a2 |= 8u;
            if ( v8 == word_180824608 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 0x10u;
            if ( v8 == word_18082461A && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 0x100u;
            if ( v8 == word_18082461C && ((__int64)pv[4 * i + 2] & 1) != 0 )
            {
              DWORD = DataObj_GetDWORD(a1, (unsigned __int16)word_18082461C, 0);
              *a3 = DWORD;
              if ( DWORD )
                *a2 |= 0x200u;
            }
            v9 = v24[16 * i];
            if ( v9 == word_18082463A || v9 == word_18082463C )
              *a2 |= 0x800u;
            CoTaskMemFree(pv[4 * i]);
          }
        }
      }
      while ( !v6 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( (*a2 & 0x208) == 8 )
    {
      if ( (*(_BYTE *)a2 & 0x10) != 0 )
      {
        v19 = 0LL;
        v21 = -1;
        v18 = word_180824608;
        lpVtbl = a1->lpVtbl;
        v20 = 1;
        v22 = 1;
        memset(&hMem, 0, sizeof(hMem));
        v11 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v18, &hMem);
      }
      else
      {
        if ( (*a2 & 0x100) == 0 )
          return 0LL;
        v19 = 0LL;
        v21 = -1;
        v18 = word_18082461A;
        v10 = a1->lpVtbl;
        v20 = 1;
        v22 = 1;
        memset(&hMem, 0, sizeof(hMem));
        v11 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))v10->GetData)(a1, &v18, &hMem);
      }
      if ( !v11 )
      {
        v12 = GlobalLock(hMem.hBitmap);
        if ( v12 )
        {
          if ( *v12 && (v12[1] & 0x8000) != 0 )
            *a2 |= 0x80u;
          GlobalUnlock(hMem.hBitmap);
        }
        ReleaseStgMedium(&hMem);
      }
    }
  }
  return 0LL;
}
