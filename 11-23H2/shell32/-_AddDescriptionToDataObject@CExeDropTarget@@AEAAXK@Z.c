/*
 * XREFs of ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x180008900
 * Callers:
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180008580 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CExeDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x18044E350 (-DragOver@CExeDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180008AFC (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CExeDropTarget::_AddDescriptionToDataObject(CExeDropTarget *this, int a2)
{
  int v3; // ebx
  unsigned int v4; // esi
  struct IDataObject *v5; // rdi
  HGLOBAL v6; // rax
  void *v7; // rbx
  _OWORD *v8; // r8
  int *v9; // rax
  __int64 v10; // r9
  __int128 v11; // xmm1
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void *v13; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[260]; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 v16[266]; // [rsp+24Ch] [rbp+14Ch] BYREF

  if ( a2 )
  {
    v14 = 1;
    memset_0(Buffer, 0, 0x410uLL);
    LoadStringW(g_hinst, 0xC2D3u, Buffer, 260);
    if ( (int)AssocElemCreateForClass(
                &CLSID_AssocApplicationElement,
                (const unsigned __int16 *)this + 22,
                &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                &v13) < 0 )
      goto LABEL_12;
    v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v13 + 24LL))(
           v13,
           35061768LL,
           0LL,
           &pv);
    if ( v3 >= 0 )
    {
      v3 = StringCchCopyW(v16, 0x104uLL, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v3 < 0 )
    {
LABEL_12:
      LoadStringW(g_hinst, 0xC2D6u, Buffer, 260);
      v16[0] = 0;
    }
    v4 = (unsigned __int16)g_cfDropDescription;
    v5 = (struct IDataObject *)*((_QWORD *)this + 71);
    v6 = GlobalAlloc(0x40u, 0x414uLL);
    v7 = v6;
    if ( v6 )
    {
      v8 = v6;
      v9 = &v14;
      v10 = 8LL;
      do
      {
        *v8 = *(_OWORD *)v9;
        v8[1] = *((_OWORD *)v9 + 1);
        v8[2] = *((_OWORD *)v9 + 2);
        v8[3] = *((_OWORD *)v9 + 3);
        v8[4] = *((_OWORD *)v9 + 4);
        v8[5] = *((_OWORD *)v9 + 5);
        v8[6] = *((_OWORD *)v9 + 6);
        v8 += 8;
        v11 = *((_OWORD *)v9 + 7);
        v9 += 32;
        *(v8 - 1) = v11;
        --v10;
      }
      while ( v10 );
      *v8 = *(_OWORD *)v9;
      *((_DWORD *)v8 + 4) = v9[4];
      if ( (int)DataObj_SetGlobalWithIndex(v5, v4, v7, 0) < 0 )
        GlobalFree(v7);
    }
  }
}
