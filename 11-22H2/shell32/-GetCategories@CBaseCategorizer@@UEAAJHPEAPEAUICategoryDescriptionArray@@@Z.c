/*
 * XREFs of ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x1802D9210
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800771C4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     DPA_Sort @ 0x1800B6334 (DPA_Sort.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x180293824 (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@QEAAJPEAUICategoryDescription@@PEAH@Z @ 0x1802D83F0 (-AppendPtr@-$CDPA_Base@UICategoryDescription@@V-$CTContainer_PolicyUnOwned@UICategoryDescription.c)
 *     ?CreateCategoryArray@@YAJHPEAV?$CDPA@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@PEAPEAUICategoryDescriptionArray@@@Z @ 0x1802D8688 (-CreateCategoryArray@@YAJHPEAV-$CDPA@UICategoryDescription@@V-$CTContainer_PolicyUnOwned@UICateg.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBaseCategorizer::GetCategories(LPARAM lParam, int a2, struct ICategoryDescriptionArray **a3)
{
  LPARAM v4; // rdi
  int v5; // esi
  int CategoryArray; // ebx
  void **v7; // r12
  int v8; // edx
  LPARAM *v9; // rbx
  __int64 v10; // rcx
  int v11; // r14d
  HDPA hdpa; // [rsp+20h] [rbp-30h] BYREF
  void *v15[2]; // [rsp+28h] [rbp-28h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF

  v4 = lParam;
  *a3 = 0LL;
  v5 = a2 != 0 ? 1 : -1;
  CategoryArray = 0;
  v7 = (void **)(lParam + 104);
  if ( *(_QWORD *)(lParam + 104) )
    goto LABEL_7;
  v8 = *(_DWORD *)(lParam + 72);
  if ( v8 )
  {
    v9 = (LPARAM *)(lParam + 128);
    if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)(lParam + 128), v8) )
      return (unsigned int)-2147024882;
    *(_DWORD *)(v4 + 144) = v5;
    v15[0] = CBaseCategorizer::s_AddCategoryDescription;
    v15[1] = (void *)v4;
    CByteHashTable::EnumCallback(
      (CByteHashTable *)(v4 + 64),
      (int (*)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CStructHashTable<unsigned long,unsigned long>::s_EnumCallback,
      v15);
    lParam = *v9;
    if ( *v9 )
      DPA_Sort((HDPA)lParam, CBaseCategorizer::s_CompareCategories, v4);
  }
  CategoryArray = CreateCategoryArray(lParam, (__int64 *)(v4 + 128), v7);
  if ( CategoryArray >= 0 )
  {
LABEL_7:
    if ( v5 == *(_DWORD *)(v4 + 144) )
      return (unsigned int)(**(__int64 (__fastcall ***)(void *, GUID *, struct ICategoryDescriptionArray **))*v7)(
                             *v7,
                             &GUID_406a66e8_0dc2_49e4_81e2_1f7a7da666db,
                             a3);
    if ( !*(_QWORD *)(v4 + 112) )
    {
      CategoryArray = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)*v7 + 24LL))(*v7, &v16);
      if ( CategoryArray < 0 )
        return (unsigned int)CategoryArray;
      hdpa = 0LL;
      v10 = (unsigned int)-!CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, v16);
      CategoryArray = v10 & 0x8007000E;
      v11 = v16;
      if ( v16 )
      {
        while ( CategoryArray >= 0 )
        {
          CategoryArray = (*(__int64 (__fastcall **)(void *, _QWORD, void **))(*(_QWORD *)*v7 + 32LL))(
                            *v7,
                            (unsigned int)(v11 - 1),
                            v15);
          if ( CategoryArray >= 0 )
          {
            CategoryArray = CDPA_Base<ICategoryDescription,CTContainer_PolicyUnOwned<ICategoryDescription>>::AppendPtr(
                              &hdpa,
                              v15[0]);
            if ( CategoryArray < 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
          }
          if ( !--v11 )
            goto LABEL_16;
        }
      }
      else
      {
LABEL_16:
        if ( CategoryArray >= 0 )
          CategoryArray = CreateCategoryArray(v10, (__int64 *)&hdpa, (void **)(v4 + 112));
      }
      if ( hdpa )
      {
        DPA_DestroyCallback(
          hdpa,
          (PFNDAENUMCALLBACK)CDPA_Base<ICategoryDescription,CTContainer_PolicyUnOwned<ICategoryDescription>>::_StandardDestroyCB,
          0LL);
        DPA_Destroy(0LL);
      }
    }
    if ( CategoryArray >= 0 )
    {
      if ( v5 != *(_DWORD *)(v4 + 144) )
        return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, GUID *, struct ICategoryDescriptionArray **))(v4 + 112))(
                               *(_QWORD *)(v4 + 112),
                               &GUID_406a66e8_0dc2_49e4_81e2_1f7a7da666db,
                               a3);
      return (unsigned int)(**(__int64 (__fastcall ***)(void *, GUID *, struct ICategoryDescriptionArray **))*v7)(
                             *v7,
                             &GUID_406a66e8_0dc2_49e4_81e2_1f7a7da666db,
                             a3);
    }
  }
  return (unsigned int)CategoryArray;
}
