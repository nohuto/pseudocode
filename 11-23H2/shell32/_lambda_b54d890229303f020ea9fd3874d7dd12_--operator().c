/*
 * XREFs of _lambda_b54d890229303f020ea9fd3874d7dd12_::operator() @ 0x18012AD7C
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x180561AF0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x1800A398C (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800BC6FC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF79C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x1801D1960 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z @ 0x18055E5C8 (--$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z @ 0x18055E6E0 (--$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA-AV-$unique_ptr@$$BY0A@UANCHORED_.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18055F158 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x18055F9DC (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x18055FF0C (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z @ 0x180561A24 (-PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z.c)
 *     ?SpotlightIconManuallyMoved@DesktopIconLayoutTelemetry@@SAXXZ @ 0x180562B2C (-SpotlightIconManuallyMoved@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1806B7064 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 *     ?SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ @ 0x1806B71FC (-SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_b54d890229303f020ea9fd3874d7dd12_::operator()(__int64 a1)
{
  CListViewHost *v2; // rsi
  const struct tagPOINT *v3; // rdi
  int DPIForPoint; // ebx
  unsigned int v5; // r15d
  __int64 v6; // rdx
  int v7; // r8d
  struct IObjectCollection **v8; // r13
  int v9; // ecx
  unsigned int *v10; // r12
  char *v11; // rbx
  char *v12; // rdx
  struct IObjectCollection *v13; // rcx
  unsigned int v14; // r13d
  struct DesktopIconLayoutTelemetry::DesktopIconMoves *v15; // r13
  int v16; // eax
  IconLayoutEngine *v17; // rcx
  int v18; // eax
  int ItemPosition; // eax
  int v20; // ecx
  int v22; // r13d
  int v23; // eax
  unsigned int v24; // r15d
  unsigned int v25; // r14d
  unsigned int v26; // r14d
  int v27; // eax
  int refreshed; // eax
  int updated; // eax
  int v30; // eax
  int v31; // [rsp+38h] [rbp-49h] BYREF
  struct DesktopIconLayoutTelemetry::DesktopIconMoves *v32; // [rsp+40h] [rbp-41h]
  int v33; // [rsp+48h] [rbp-39h] BYREF
  struct tagPOINT v34; // [rsp+50h] [rbp-31h] BYREF
  GUID rguid1; // [rsp+58h] [rbp-29h] BYREF
  struct tagPOINT v36; // [rsp+68h] [rbp-19h] BYREF
  struct tagPOINT v37; // [rsp+70h] [rbp-11h] BYREF
  int v38; // [rsp+78h] [rbp-9h] BYREF
  struct tagPOINT v39; // [rsp+80h] [rbp-1h] BYREF
  void *v40; // [rsp+88h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v2 = *(CListViewHost **)a1;
  v3 = *(const struct tagPOINT **)(a1 + 8);
  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, v3, &v31);
  v5 = 0;
  if ( DPIForPoint < 0 )
  {
    v6 = 784LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)DPIForPoint);
    return (unsigned int)DPIForPoint;
  }
  DPIForPoint = CListViewHost::GetDPIForPoint(v2, *(const struct tagPOINT **)(a1 + 16), &v33);
  if ( DPIForPoint < 0 )
  {
    v6 = 787LL;
    goto LABEL_3;
  }
  v36 = 0LL;
  v8 = *(struct IObjectCollection ***)(a1 + 24);
  DPIForPoint = CListViewHost::GetItemPositionInCollection(v2, *v8, v7, &v36);
  if ( DPIForPoint < 0 )
  {
    v6 = 792LL;
    goto LABEL_3;
  }
  v9 = v36.y - v3->y;
  LODWORD(v32) = 96 * (v36.x - v3->x) / v31;
  HIDWORD(v32) = 96 * v9 / v31;
  v34 = (struct tagPOINT)v32;
  v10 = *(unsigned int **)(a1 + 32);
  wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(&v40, *v10);
  v11 = (char *)v40;
  if ( !v40 )
  {
    DPIForPoint = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31E,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8007000ELL);
    return (unsigned int)DPIForPoint;
  }
  if ( *v10 )
  {
    while ( 1 )
    {
      v32 = (struct DesktopIconLayoutTelemetry::DesktopIconMoves *)(32LL * v5);
      v12 = &v11[(_QWORD)v32];
      v13 = *v8;
      *((_QWORD *)v12 + 2) = 0LL;
      *((_DWORD *)v12 + 6) = -1;
      v14 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, char *))v13->lpVtbl->GetAt)(
              v13,
              v5,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              v12 + 16);
      if ( (v14 & 0x80000000) != 0 )
        break;
      pvar.vt = 0;
      v15 = v32;
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(**(_QWORD **)&v11[(_QWORD)v32 + 16]
                                                                                                 + 24LL))(
              *(_QWORD *)&v11[(_QWORD)v32 + 16],
              0LL,
              &PKEY_NamespaceCLSID,
              &pvar,
              &v38);
      if ( v16 >= 0 )
      {
        if ( v38 == 1 && pvar.vt == 72 )
        {
          rguid1 = *(GUID *)pvar.hVal.QuadPart;
          if ( IsEqualGUID(&rguid1, &CLSID_DesktopSpotlight) )
          {
            v18 = IconLayoutEngine::SetSpotlightIconInitialized(v17);
            if ( v18 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x32C,
                (int)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v18);
            DesktopIconLayoutTelemetry::SpotlightIconManuallyMoved();
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x327,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v16);
      }
      ItemPosition = CListViewHost::GetItemPosition(
                       (CListViewHost *)((char *)v2 + 72),
                       (const struct tagLCITEM *)&v11[(_QWORD)v15 + 16],
                       (struct tagPOINT *)((char *)v15 + (_QWORD)v11 + 8));
      v14 = ItemPosition;
      if ( ItemPosition < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x332,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ItemPosition);
        PropVariantClear(&pvar);
        `eh vector destructor iterator'(
          v11,
          32LL,
          *((_QWORD *)v11 - 1),
          (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
        operator delete(v11 - 8);
        return v14;
      }
      if ( v5 )
      {
        v20 = *(_DWORD *)&v11[(_QWORD)v32 + 12] - v36.y;
        v37.x = 96 * (*(_DWORD *)&v11[(_QWORD)v32 + 8] - v36.x) / v31;
        v37.y = 96 * v20 / v31;
        *(struct tagPOINT *)&v11[(_QWORD)v32] = v37;
      }
      PropVariantClear(&pvar);
      if ( ++v5 >= *v10 )
        goto LABEL_27;
      v8 = *(struct IObjectCollection ***)(a1 + 24);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C3,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x323,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)v14);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8);
    return v14;
  }
LABEL_27:
  v39 = 0LL;
  v22 = v33;
  v23 = CListViewHost::PlaceItemWithLogicalDisplacement(
          v2,
          (const struct tagLCITEM *)(v11 + 16),
          *(const struct tagPOINT **)(a1 + 40),
          &v34,
          v33,
          &v39);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33D,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v23);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8);
    return v24;
  }
  v32 = *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48);
  v25 = IconLayoutEngine::LogIconMove(
          (CListViewHost *)((char *)v2 + 216),
          0LL,
          (const struct tagPOINT *)v11 + 1,
          &v39,
          v32);
  if ( (v25 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33E,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)v25);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8);
    return v25;
  }
  v26 = 1;
  if ( *v10 > 1 )
  {
    while ( 1 )
    {
      v37 = 0LL;
      v34 = (struct tagPOINT)&v11[32 * v26];
      v27 = CListViewHost::PlaceItemWithLogicalDisplacement(
              v2,
              (const struct tagLCITEM *)(*(_QWORD *)&v34 + 16LL),
              &v39,
              *(const struct tagPOINT **)&v34,
              v22,
              &v37);
      v14 = v27;
      if ( v27 < 0 )
        break;
      v14 = IconLayoutEngine::LogIconMove(
              (CListViewHost *)((char *)v2 + 216),
              v26,
              (const struct tagPOINT *)(*(_QWORD *)&v34 + 8LL),
              &v37,
              v32);
      if ( (v14 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x346,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)v14);
        `eh vector destructor iterator'(
          v11,
          32LL,
          *((_QWORD *)v11 - 1),
          (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
        operator delete(v11 - 8);
        return v14;
      }
      ++v26;
      v22 = v33;
      if ( v26 >= *v10 )
        goto LABEL_36;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x345,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v27);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8);
    return v14;
  }
LABEL_36:
  refreshed = IconLayoutEngine::RefreshDataModel((CListViewHost *)((char *)v2 + 216), 1);
  v25 = refreshed;
  if ( refreshed < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34B,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)refreshed);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8);
    return v25;
  }
  updated = IconLayoutEngine::UpdateView((CListViewHost *)((char *)v2 + 216), 0LL);
  v25 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34D,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8);
    return v25;
  }
  v30 = CListViewHost::ClearDesktopSorting(v2);
  v25 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x352,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v30);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8);
    return v25;
  }
  if ( (*((_BYTE *)v2 + 1016) & 1) != 0 )
    *((_BYTE *)v2 + 778) = 1;
  DesktopIconLayoutTelemetry::UserDragToRearrangeIcons<unsigned int &>(v10);
  `eh vector destructor iterator'(
    v11,
    32LL,
    *((_QWORD *)v11 - 1),
    (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
  operator delete(v11 - 8);
  return 0LL;
}
