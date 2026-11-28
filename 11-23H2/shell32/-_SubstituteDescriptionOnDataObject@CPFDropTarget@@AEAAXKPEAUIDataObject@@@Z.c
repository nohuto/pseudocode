/*
 * XREFs of ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z @ 0x1803EBD7C
 * Callers:
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803E8D30 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1803E8F40 (-DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetItemFromObject @ 0x1800ABC20 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CPFDropTarget::_SubstituteDescriptionOnDataObject(CPFDropTarget *this, int a2, struct IDataObject *a3)
{
  IUnknown *v6; // rcx
  __int16 v7; // di
  HGLOBAL v8; // rax
  void *v9; // rbx
  _OWORD *v10; // r8
  int *v11; // rax
  __int64 v12; // r9
  __int128 v13; // xmm1
  LPVOID pv; // [rsp+20h] [rbp-458h] BYREF
  void *ppv; // [rsp+28h] [rbp-450h] BYREF
  int v16; // [rsp+30h] [rbp-448h] BYREF
  WCHAR Buffer[260]; // [rsp+34h] [rbp-444h] BYREF
  unsigned __int16 v18[266]; // [rsp+23Ch] [rbp-23Ch] BYREF

  v16 = a2;
  memset_0(Buffer, 0, 0x410uLL);
  LoadStringW(g_hinst, a2 != 0 ? 49874 : 49879, Buffer, 260);
  v6 = (IUnknown *)*((_QWORD *)this + 3);
  if ( v6 && SHGetItemFromObject(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2148007937LL, &pv) >= 0 )
    {
      if ( (int)StringCchCopyW((char *)v18, 260LL, (char *)pv) >= 0 )
      {
        v7 = g_cfDropDescription;
        v8 = GlobalAlloc(0x40u, 0x414uLL);
        v9 = v8;
        if ( v8 )
        {
          v10 = v8;
          v11 = &v16;
          v12 = 8LL;
          do
          {
            *v10 = *(_OWORD *)v11;
            v10[1] = *((_OWORD *)v11 + 1);
            v10[2] = *((_OWORD *)v11 + 2);
            v10[3] = *((_OWORD *)v11 + 3);
            v10[4] = *((_OWORD *)v11 + 4);
            v10[5] = *((_OWORD *)v11 + 5);
            v10[6] = *((_OWORD *)v11 + 6);
            v10 += 8;
            v13 = *((_OWORD *)v11 + 7);
            v11 += 32;
            *(v10 - 1) = v13;
            --v12;
          }
          while ( v12 );
          *v10 = *(_OWORD *)v11;
          *((_DWORD *)v10 + 4) = v11[4];
          if ( (int)DataObj_SetGlobalWithIndex(a3, v7, v9) < 0 )
            GlobalFree(v9);
        }
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
