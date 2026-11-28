/*
 * XREFs of ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x18054DD50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_G?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QEAAPEAXI@Z @ 0x18054BAE0 (--_G-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDA.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAUtagCONNECTDATA@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x18054F984 (-Init@-$CComEnumImpl@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_.c)
 *     ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ @ 0x1805523A4 (-end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ.c)
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::EnumConnections(
        __int64 a1,
        _QWORD *a2)
{
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  int *v7; // rdi
  struct IUnknown **v8; // rax
  __int64 v9; // rdx
  LPVOID v10; // rax
  LPVOID v11; // rbp
  _DWORD *v12; // r15
  int *v13; // rsi
  int *v14; // rcx
  unsigned int Data1; // r9d
  int v16; // ecx
  int v17; // edx
  int v18; // r8d
  unsigned int v19; // edi
  _QWORD *v20; // rsi
  _DWORD *v21; // rax
  int v22; // ebp
  int v23; // eax

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = operator new(0x40uLL);
  v6 = v5;
  if ( !v5 )
    return 2147942414LL;
  *((_QWORD *)v5 + 1) = 0LL;
  *((_QWORD *)v5 + 4) = 0LL;
  *((_QWORD *)v5 + 3) = 0LL;
  *((_QWORD *)v5 + 2) = 0LL;
  v5[10] = 0;
  v5[12] = 0;
  *(_QWORD *)v5 = &ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`vftable';
  _InterlockedIncrement(&dword_1807585F8);
  v7 = (int *)(a1 + 8);
  v8 = ATL::CComDynamicUnkArray::end((ATL::CComDynamicUnkArray *)v7);
  v10 = operator new(saturated_mul((unsigned int)(((__int64)v8 - v9) >> 3), 0x10uLL));
  v11 = v10;
  if ( !v10 )
  {
    ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v6);
    return 2147942414LL;
  }
  v12 = v10;
  v13 = v7;
  if ( v7[2] >= 2 )
    v13 = *(int **)v7;
  while ( v13 < (int *)ATL::CComDynamicUnkArray::end((ATL::CComDynamicUnkArray *)v7) )
  {
    if ( *(_QWORD *)v13 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 8LL))(*(_QWORD *)v13);
      v14 = v7;
      *(_QWORD *)v12 = *(_QWORD *)v13;
      if ( v7[2] >= 2 )
        v14 = *(int **)v7;
      v12[2] = (((char *)v13 - (char *)v14) >> 3) + 1;
      v12 += 4;
    }
    v13 += 2;
  }
  ATL::CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::Init(
    v6,
    v11,
    v12,
    0LL,
    2);
  *a2 = 0LL;
  Data1 = IID_IEnumConnections.Data1;
  v16 = *(_DWORD *)&IID_IEnumConnections.Data4[4];
  v17 = *(_DWORD *)IID_IEnumConnections.Data4;
  v18 = *(_DWORD *)&IID_IEnumConnections.Data2;
  if ( !IID_IEnumConnections.Data1
    && !*(_DWORD *)&IID_IEnumConnections.Data2
    && *(_DWORD *)IID_IEnumConnections.Data4 == 192
    && *(_DWORD *)&IID_IEnumConnections.Data4[4] == 1174405120 )
  {
    goto LABEL_19;
  }
  v20 = &unk_18065C080;
  while ( 1 )
  {
    v21 = (_DWORD *)*(v20 - 2);
    if ( !v21 )
      break;
    v22 = 0;
    if ( *v21 == Data1 && v21[1] == v18 && v21[2] == v17 && v21[3] == v16 )
      goto LABEL_27;
LABEL_32:
    v20 += 3;
    if ( !*v20 )
    {
      v19 = -2147467262;
LABEL_34:
      ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v6);
      return v19;
    }
  }
  v22 = 1;
LABEL_27:
  if ( *v20 != 1LL )
  {
    v23 = ((__int64 (__fastcall *)(_DWORD *, GUID *, _QWORD *, _QWORD))*v20)(v6, &IID_IEnumConnections, a2, *(v20 - 1));
    v19 = v23;
    if ( !v23 )
      return v19;
    if ( !v22 && v23 < 0 )
      goto LABEL_34;
    v16 = *(_DWORD *)&IID_IEnumConnections.Data4[4];
    v17 = *(_DWORD *)IID_IEnumConnections.Data4;
    v18 = *(_DWORD *)&IID_IEnumConnections.Data2;
    Data1 = IID_IEnumConnections.Data1;
    goto LABEL_32;
  }
  v6 = (_DWORD *)((char *)v6 + *(v20 - 1));
LABEL_19:
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 8LL))(v6);
  v19 = 0;
  *a2 = v6;
  return v19;
}
