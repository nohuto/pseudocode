/*
 * XREFs of ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x1800CB718
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18009C660 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18006B498 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     DSA_DeleteAllItems @ 0x1800B02D0 (DSA_DeleteAllItems.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800C5C80 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _lambda_83937597326bb53833900febdd354444_::operator() @ 0x18010C20C (_lambda_83937597326bb53833900febdd354444_--operator().c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ @ 0x18010DED4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ.c)
 *     memmove_0 @ 0x180168BD4 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
  unsigned int v27; // r9d
  int *v28; // rcx
  int v29; // ebx
  int v30; // ecx
  __int64 v31; // rbx
  char v32; // bl
  unsigned int v33; // edx
  struct _DSA *v34; // rcx
  unsigned int v35; // r9d
  unsigned int v36; // r8d
  int *v37; // r10
  int v38; // ebx
  int v39; // edx
  char v40; // cl
  int v41; // ecx
  __int64 v42; // rbx
  _QWORD v43[4]; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v44; // [rsp+70h] [rbp-9h] BYREF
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
    v44 = 0;
    if ( *(_DWORD *)(a1 + 264) )
    {
      v26 = 0LL;
      v27 = 0;
      do
      {
        v28 = *(int **)(a1 + 208);
        v29 = *v28;
        if ( (*(_DWORD *)(a1 + 1304) & 0x40) == 0 )
          v26 = v27;
        _AddItemsFromKey(
          (__int64)v28,
          *(HKEY *)(a1 + 8 * v26 + 272),
          L"shellex\\ContextMenuHandlers",
          0LL,
          (*(_DWORD *)(a1 + 1304) & 0x40) != 0,
          (int *)hMem,
          *(unsigned __int16 ***)(a1 + 1368),
          v25,
          *(HDSA *)(a1 + 216));
        v30 = **(_DWORD **)(a1 + 208) - v29;
        if ( v30 > 0 )
        {
          v31 = (unsigned int)v30;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &v44);
            --v31;
          }
          while ( v31 );
        }
        v26 = v44 + 1;
        v27 = v26;
        ++v44;
      }
      while ( (unsigned int)v26 < *(_DWORD *)(a1 + 264) );
    }
    v32 = 1;
    if ( (*(_DWORD *)(a1 + 1304) & 0x800) != 0 )
    {
      v44 = 0;
      if ( v25 )
      {
        while ( 1 )
        {
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_38616832>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_38616832>::GetImpl'::`2'::impl) )
            goto LABEL_51;
          v33 = v44;
          if ( !*((_DWORD *)hMem + v44) )
          {
            i = 0;
            if ( *(_DWORD *)(a1 + 264) )
              break;
          }
LABEL_52:
          if ( !*((_DWORD *)hMem + v33) )
          {
            v32 = 0;
            DSA_DeleteAllItems(*(HDSA *)(a1 + 208));
            DSA_DeleteAllItems(*(HDSA *)(a1 + 216));
            if ( *a2 )
              DSA_DeleteAllItems(*a2);
            if ( v3 )
            {
              DCA_InsertItem(*(HDSA *)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
              v34 = *a2;
              pitem = -1;
              DSA_InsertItem(v34, 0x7FFFFFFF, &pitem);
            }
            goto LABEL_59;
          }
          v44 = v33 + 1;
          if ( v33 + 1 >= v25 )
            goto LABEL_59;
        }
        do
        {
          v43[0] = a1;
          v43[1] = &i;
          v43[2] = &v44;
          v43[3] = &hMem;
          lambda_83937597326bb53833900febdd354444_::operator()(v43);
          ++i;
        }
        while ( i < *(_DWORD *)(a1 + 264) );
LABEL_51:
        v33 = v44;
        goto LABEL_52;
      }
    }
LABEL_59:
    LocalFree(hMem);
    if ( !v32 )
    {
LABEL_60:
      v35 = 0;
      for ( i = 0; v35 < *(_DWORD *)(a1 + 264); i = v35 )
      {
        v36 = *(_DWORD *)(a1 + 1356);
        v37 = *(int **)(a1 + 208);
        v38 = *v37;
        v39 = (v36 >> 6) & 1 | 4;
        if ( (v36 & 0x800) == 0 )
          v39 = (*(_DWORD *)(a1 + 1356) >> 6) & 1;
        v40 = v39 | 8;
        if ( (v36 & 0x1000) == 0 )
          v40 = v39;
        if ( (v36 & 0x2000) != 0 )
          v40 |= 0x10u;
        _AddItemsFromKey(
          (__int64)v37,
          *(HKEY *)(a1 + 8LL * v35 + 272),
          L"shellex\\ContextMenuHandlers",
          0LL,
          v40,
          0LL,
          0LL,
          0,
          *(HDSA *)(a1 + 216));
        v41 = **(_DWORD **)(a1 + 208) - v38;
        if ( v41 > 0 )
        {
          v42 = (unsigned int)v41;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &i);
            --v42;
          }
          while ( v42 );
        }
        v35 = i + 1;
      }
    }
  }
}
