/*
 * XREFs of ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x1805C4E60
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x1805C4B60 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAAHXZ @ 0x1805C4B1C (-Destroy@-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSI.c)
 */

void __fastcall CLegacyViewState::_LoadPositionBlob(CLegacyViewState *this, unsigned int a2, struct IStream *a3)
{
  SIZE_T v4; // rbx
  void *v5; // rcx
  SIZE_T v7; // rsi
  HLOCAL v8; // rax
  unsigned __int16 *v9; // rbx
  unsigned __int16 *v10; // rbp
  HDPA v11; // rax
  int v12; // [rsp+30h] [rbp-38h] BYREF

  v4 = a2;
  v5 = (void *)*((_QWORD *)this + 2);
  if ( v5 )
    LocalFree(v5);
  v7 = v4;
  v8 = LocalAlloc(0x40u, v4);
  *((_QWORD *)this + 2) = v8;
  if ( v8 )
  {
    if ( ((int (__fastcall *)(struct IStream *, HLOCAL, _QWORD, int *))a3->lpVtbl->Read)(a3, v8, (unsigned int)v4, &v12) >= 0
      && v12 == (_DWORD)v4 )
    {
      v9 = (unsigned __int16 *)*((_QWORD *)this + 2);
      v10 = (unsigned __int16 *)((char *)v9 + v7 - 12);
      CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy((struct _DPA **)this);
      v11 = DPA_Create(16);
      *(_QWORD *)this = v11;
      if ( v11 )
      {
        while ( v9 <= v10 && v9[4] && DPA_InsertPtr(*(HDPA *)this, 0x7FFFFFFF, v9) != -1 )
          v9 = (unsigned __int16 *)((char *)v9 + v9[4] + 8);
      }
    }
  }
}
