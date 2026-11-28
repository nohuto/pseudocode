/*
 * XREFs of ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180078588
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076F30 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18006BEB8 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x18008BF84 (DSA_DeleteAllItems.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800C5430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _lambda_83937597326bb53833900febdd354444_::operator() @ 0x18010C8BC (_lambda_83937597326bb53833900febdd354444_--operator().c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ @ 0x18010E58C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ.c)
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_AddHandlersToDCA(unsigned __int64 a1, HDSA *a2, unsigned int a3)
{
  unsigned int v3; // r14d
  int v6; // r15d
  __int64 v7; // rsi
  int v8; // ebx
  int v9; // r14d
  _QWORD *ItemPtr; // rax
  signed int v11; // r14d
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned __int64 v14; // rbx
  void *v15; // r12
  HANDLE ProcessHeap; // rcx
  unsigned __int128 v17; // rax
  LPVOID v18; // rax
  int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // r14d
  unsigned int v22; // eax
  struct _DSA *v23; // rcx
  void *v24; // rcx
  unsigned int v25; // esi
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  int *v29; // rcx
  int v30; // ebx
  int v31; // ecx
  __int64 v32; // rbx
  char v33; // bl
  unsigned int v34; // edx
  struct _DSA *v35; // rcx
  unsigned int v36; // r9d
  unsigned int v37; // r8d
  int *v38; // r10
  int v39; // ebx
  int v40; // edx
  int v41; // ecx
  int v42; // ecx
  __int64 v43; // rbx
  _QWORD v44[4]; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v45; // [rsp+70h] [rbp-9h] BYREF
  unsigned int i; // [rsp+74h] [rbp-5h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+7h] BYREF
  int pitem; // [rsp+88h] [rbp+Fh] BYREF

  i = a3;
  v3 = a3;
  v6 = 0x7FFFFFFF;
  if ( a3 )
  {
    v7 = *(_QWORD *)(a1 + 208);
    v8 = 0;
    v9 = *(_DWORD *)v7;
    if ( *(int *)v7 <= 0 )
    {
LABEL_7:
      if ( v9 != 0x7FFFFFFF )
        v6 = v9;
      v11 = v9 + 1;
      if ( v11 >= 0 )
      {
        v12 = *(_DWORD *)(v7 + 16);
        if ( v11 <= v12 )
          goto LABEL_25;
        v13 = *(_DWORD *)(v7 + 24) + v12;
        if ( v11 <= v13 )
          v11 = v13;
        if ( v11 > 0 && v11 < 0x7FFFFFFFu / *(_DWORD *)(v7 + 20) )
        {
          v14 = *(unsigned int *)(v7 + 20);
          v15 = *(void **)(v7 + 8);
          ProcessHeap = GetProcessHeap();
          v17 = v14 * (unsigned __int128)(unsigned __int64)v11;
          if ( is_mul_ok(v14, v11)
            && (!v15
              ? (v18 = HeapAlloc(ProcessHeap, DWORD2(v17), v14 * v11))
              : (v18 = HeapReAlloc(ProcessHeap, DWORD2(v17), v15, v14 * v11)),
                v18) )
          {
            *(_QWORD *)(v7 + 8) = v18;
            v19 = 1;
            v20 = *(_DWORD *)(v7 + 24);
            *(_DWORD *)(v7 + 16) = v11;
            v21 = (unsigned int)v11 >> 2;
            if ( v20 <= v21 )
              v20 = v21;
            *(_DWORD *)(v7 + 24) = v20;
          }
          else
          {
            v19 = 0;
          }
          if ( v19 )
          {
LABEL_25:
            if ( v6 < *(_DWORD *)v7 )
              memmove_0(
                (void *)(*(_QWORD *)(v7 + 8) + (unsigned int)(*(_DWORD *)(v7 + 20) * (v6 + 1))),
                (const void *)(*(_QWORD *)(v7 + 8) + (unsigned int)(v6 * *(_DWORD *)(v7 + 20))),
                (unsigned int)(*(_DWORD *)(v7 + 20) * (*(_DWORD *)v7 - v6)));
            v22 = *(_DWORD *)(v7 + 20);
            ++*(_DWORD *)v7;
            memmove_0((void *)(*(_QWORD *)(v7 + 8) + v6 * v22), &CLSID_ShellFileDefExt, v22);
          }
        }
      }
    }
    else
    {
      while ( 1 )
      {
        ItemPtr = DSA_GetItemPtr((HDSA)v7, v8);
        if ( *(_QWORD *)&CLSID_ShellFileDefExt.Data1 == *ItemPtr && *(_QWORD *)CLSID_ShellFileDefExt.Data4 == ItemPtr[1] )
          break;
        if ( ++v8 >= v9 )
        {
          v6 = 0x7FFFFFFF;
          goto LABEL_7;
        }
      }
    }
    v23 = *a2;
    pitem = -1;
    DSA_InsertItem(v23, 0x7FFFFFFF, &pitem);
    v3 = i;
  }
  if ( (*(_BYTE *)(a1 + 1356) & 0x10) == 0 )
  {
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 8),
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_8515cb42_67d0_433b_b85a_fd1b3f246aec,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        (a1 + 88) & ((unsigned __int128)-(__int128)a1 >> 64));
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( (*(_DWORD *)(a1 + 1304) & 0x800) == 0 && (*(_DWORD *)(a1 + 1356) & 0x200) == 0 )
      goto LABEL_60;
    if ( !*(_QWORD *)(a1 + 1376) )
      goto LABEL_60;
    v25 = *(_DWORD *)(a1 + 1376);
    hMem = 0LL;
    if ( !is_mul_ok(v25, 4uLL) || CTLocalAllocPolicy::Alloc(v24, 0x40u, 4LL * v25, &hMem) < 0 )
      goto LABEL_60;
    v45 = 0;
    if ( *(_DWORD *)(a1 + 264) )
    {
      v26 = 0LL;
      LODWORD(v28) = 0;
      do
      {
        v29 = *(int **)(a1 + 208);
        v30 = *v29;
        if ( (*(_DWORD *)(a1 + 1304) & 0x40) == 0 )
          v26 = (unsigned int)v28;
        _AddItemsFromKey(
          v29,
          *(_QWORD *)(a1 + 8 * v26 + 272),
          L"shellex\\ContextMenuHandlers",
          0LL,
          (*(_DWORD *)(a1 + 1304) & 0x40) != 0,
          hMem,
          *(_QWORD *)(a1 + 1368),
          v25,
          *(_QWORD *)(a1 + 216));
        v31 = **(_DWORD **)(a1 + 208) - v30;
        if ( v31 > 0 )
        {
          v32 = (unsigned int)v31;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &v45);
            --v32;
          }
          while ( v32 );
        }
        v26 = v45 + 1;
        v28 = (unsigned int)v26;
        ++v45;
      }
      while ( (unsigned int)v26 < *(_DWORD *)(a1 + 264) );
    }
    v33 = 1;
    if ( (*(_DWORD *)(a1 + 1304) & 0x800) != 0 )
    {
      v45 = 0;
      if ( v25 )
      {
        while ( 1 )
        {
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_38616832>::__private_IsEnabled(
                                   &`wil::Feature<__WilFeatureTraits_Feature_38616832>::GetImpl'::`2'::impl,
                                   v26,
                                   v27,
                                   v28) )
            goto LABEL_51;
          v34 = v45;
          if ( !*((_DWORD *)hMem + v45) )
          {
            i = 0;
            if ( *(_DWORD *)(a1 + 264) )
              break;
          }
LABEL_52:
          if ( !*((_DWORD *)hMem + v34) )
          {
            v33 = 0;
            DSA_DeleteAllItems(*(HDSA *)(a1 + 208));
            DSA_DeleteAllItems(*(HDSA *)(a1 + 216));
            if ( *a2 )
              DSA_DeleteAllItems(*a2);
            if ( v3 )
            {
              DCA_InsertItem(*(HDSA *)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
              v35 = *a2;
              pitem = -1;
              DSA_InsertItem(v35, 0x7FFFFFFF, &pitem);
            }
            goto LABEL_59;
          }
          v26 = v34 + 1;
          v45 = v26;
          if ( (unsigned int)v26 >= v25 )
            goto LABEL_59;
        }
        do
        {
          v44[0] = a1;
          v44[1] = &i;
          v44[2] = &v45;
          v44[3] = &hMem;
          lambda_83937597326bb53833900febdd354444_::operator()(v44);
          ++i;
        }
        while ( i < *(_DWORD *)(a1 + 264) );
LABEL_51:
        v34 = v45;
        goto LABEL_52;
      }
    }
LABEL_59:
    LocalFree(hMem);
    if ( !v33 )
    {
LABEL_60:
      v36 = 0;
      for ( i = 0; v36 < *(_DWORD *)(a1 + 264); i = v36 )
      {
        v37 = *(_DWORD *)(a1 + 1356);
        v38 = *(int **)(a1 + 208);
        v39 = *v38;
        v40 = (v37 >> 6) & 1 | 4;
        if ( (v37 & 0x800) == 0 )
          v40 = (*(_DWORD *)(a1 + 1356) >> 6) & 1;
        v41 = v40 | 8;
        if ( (v37 & 0x1000) == 0 )
          v41 = v40;
        if ( (v37 & 0x2000) != 0 )
          v41 |= 0x10u;
        _AddItemsFromKey(
          v38,
          *(_QWORD *)(a1 + 8LL * v36 + 272),
          L"shellex\\ContextMenuHandlers",
          0LL,
          v41,
          0LL,
          0LL,
          0,
          *(_QWORD *)(a1 + 216));
        v42 = **(_DWORD **)(a1 + 208) - v39;
        if ( v42 > 0 )
        {
          v43 = (unsigned int)v42;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &i);
            --v43;
          }
          while ( v43 );
        }
        v36 = i + 1;
      }
    }
  }
}
