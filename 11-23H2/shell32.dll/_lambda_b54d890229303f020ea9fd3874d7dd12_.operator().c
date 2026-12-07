/*
 * XREFs of _lambda_b54d890229303f020ea9fd3874d7dd12_::operator()
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ
 *     ?SpotlightIconManuallyMoved@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_b54d890229303f020ea9fd3874d7dd12_::operator()(__int64 a1)
{
  CListViewHost *v2; // rsi
  const struct tagPOINT *v3; // rdi
  int DPIForPoint; // ebx
  unsigned int v5; // r15d
  __int64 v6; // rdx
  __int64 v7; // r8
  struct IObjectCollection **v8; // r13
  int v9; // ecx
  int *v10; // r12
  char *v11; // rbx
  char *v12; // rdx
  struct IObjectCollection *v13; // rcx
  unsigned int v14; // r13d
  struct DesktopIconLayoutTelemetry::DesktopIconMoves *v15; // r13
  int v16; // eax
  IconLayoutEngine *v17; // rcx
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  int ItemPosition; // eax
  int v21; // ecx
  int v23; // r13d
  int v24; // eax
  unsigned int v25; // r15d
  unsigned int v26; // r14d
  unsigned int v27; // r14d
  int v28; // eax
  int refreshed; // eax
  int updated; // eax
  int v31; // eax
  int v32; // [rsp+38h] [rbp-49h] BYREF
  struct DesktopIconLayoutTelemetry::DesktopIconMoves *v33; // [rsp+40h] [rbp-41h]
  int v34; // [rsp+48h] [rbp-39h] BYREF
  struct tagPOINT v35; // [rsp+50h] [rbp-31h] BYREF
  __int128 v36; // [rsp+58h] [rbp-29h] BYREF
  struct tagPOINT v37; // [rsp+68h] [rbp-19h] BYREF
  struct tagPOINT v38; // [rsp+70h] [rbp-11h] BYREF
  int v39; // [rsp+78h] [rbp-9h] BYREF
  struct tagPOINT v40; // [rsp+80h] [rbp-1h] BYREF
  void *v41; // [rsp+88h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v2 = *(CListViewHost **)a1;
  v3 = *(const struct tagPOINT **)(a1 + 8);
  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, v3, &v32);
  v5 = 0;
  if ( DPIForPoint < 0 )
  {
    v6 = 784LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)DPIForPoint);
    return (unsigned int)DPIForPoint;
  }
  DPIForPoint = CListViewHost::GetDPIForPoint(v2, *(const struct tagPOINT **)(a1 + 16), &v34);
  if ( DPIForPoint < 0 )
  {
    v6 = 787LL;
    goto LABEL_3;
  }
  v37 = 0LL;
  v8 = *(struct IObjectCollection ***)(a1 + 24);
  DPIForPoint = CListViewHost::GetItemPositionInCollection(v2, *v8, v7, &v37);
  if ( DPIForPoint < 0 )
  {
    v6 = 792LL;
    goto LABEL_3;
  }
  v9 = v37.y - v3->y;
  LODWORD(v33) = 96 * (v37.x - v3->x) / v32;
  HIDWORD(v33) = 96 * v9 / v32;
  v35 = (struct tagPOINT)v33;
  v10 = *(int **)(a1 + 32);
  wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(&v41, (unsigned int)*v10);
  v11 = (char *)v41;
  if ( !v41 )
  {
    DPIForPoint = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      798LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)0x8007000ELL);
    return (unsigned int)DPIForPoint;
  }
  if ( *v10 )
  {
    while ( 1 )
    {
      v33 = (struct DesktopIconLayoutTelemetry::DesktopIconMoves *)(32LL * v5);
      v12 = &v11[(_QWORD)v33];
      v13 = *v8;
      *((_QWORD *)v12 + 2) = 0LL;
      *((_DWORD *)v12 + 6) = -1;
      v14 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, char *))v13->lpVtbl->GetAt)(
              v13,
              v5,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              v12 + 16);
      if ( (v14 & 0x80000000) != 0 )
      {
        break;
      }
      pvar.vt = 0;
      v15 = v33;
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(**(_QWORD **)&v11[(_QWORD)v33 + 16]
                                                                                                 + 24LL))(
              *(_QWORD *)&v11[(_QWORD)v33 + 16],
              0LL,
              &PKEY_NamespaceCLSID,
              &pvar,
              &v39);
      if ( v16 >= 0 )
      {
        if ( v39 == 1 && pvar.vt == 72 )
        {
          v36 = *(_OWORD *)pvar.hVal.QuadPart;
          if ( IsEqualGUID(&v36, &CLSID_DesktopSpotlight) )
          {
            v18 = IconLayoutEngine::SetSpotlightIconInitialized(v17);
            v19 = retaddr;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                812LL,
                (__int64)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v18);
            }
            DesktopIconLayoutTelemetry::SpotlightIconManuallyMoved((__int64)v19);
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          807LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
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
          818LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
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
        v21 = *(_DWORD *)&v11[(_QWORD)v33 + 12] - v37.y;
        v38.x = 96 * (*(_DWORD *)&v11[(_QWORD)v33 + 8] - v37.x) / v32;
        v38.y = 96 * v21 / v32;
        *(struct tagPOINT *)&v11[(_QWORD)v33] = v38;
      }
      PropVariantClear(&pvar);
      if ( ++v5 >= *v10 )
      {
        goto LABEL_27;
      }
      v8 = *(struct IObjectCollection ***)(a1 + 24);
    }
    wil::details::in1diag3::Return_Hr(retaddr, 963LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v14);
    wil::details::in1diag3::Return_Hr(retaddr, 803LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v14);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8);
    return v14;
  }
LABEL_27:
  v40 = 0LL;
  v23 = v34;
  v24 = CListViewHost::PlaceItemWithLogicalDisplacement(
          v2,
          (const struct tagLCITEM *)(v11 + 16),
          *(const struct tagPOINT **)(a1 + 40),
          &v35,
          v34,
          &v40);
  v25 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      829LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v24);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8);
    return v25;
  }
  v33 = *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48);
  v26 = IconLayoutEngine::LogIconMove((CListViewHost *)((char *)v2 + 216), 0, (struct tagPOINT *)v11 + 1, &v40, v33);
  if ( (v26 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 830LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v26);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8);
    return v26;
  }
  v27 = 1;
  if ( (unsigned int)*v10 > 1 )
  {
    while ( 1 )
    {
      v38 = 0LL;
      v35 = (struct tagPOINT)&v11[32 * v27];
      v28 = CListViewHost::PlaceItemWithLogicalDisplacement(
              v2,
              (const struct tagLCITEM *)(*(_QWORD *)&v35 + 16LL),
              &v40,
              *(const struct tagPOINT **)&v35,
              v23,
              &v38);
      v14 = v28;
      if ( v28 < 0 )
      {
        break;
      }
      v14 = IconLayoutEngine::LogIconMove(
              (CListViewHost *)((char *)v2 + 216),
              v27,
              (struct tagPOINT *)(*(_QWORD *)&v35 + 8LL),
              &v38,
              v33);
      if ( (v14 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          838LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)v14);
        `eh vector destructor iterator'(
          v11,
          32LL,
          *((_QWORD *)v11 - 1),
          (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
        operator delete(v11 - 8);
        return v14;
      }
      ++v27;
      v23 = v34;
      if ( v27 >= *v10 )
      {
        goto LABEL_36;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      837LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v28);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8);
    return v14;
  }
LABEL_36:
  refreshed = IconLayoutEngine::RefreshDataModel((CListViewHost *)((char *)v2 + 216), 1u);
  v26 = refreshed;
  if ( refreshed < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      843LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)refreshed);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8);
    return v26;
  }
  updated = IconLayoutEngine::UpdateView((CListViewHost *)((char *)v2 + 216), 0LL);
  v26 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      845LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8);
    return v26;
  }
  v31 = CListViewHost::ClearDesktopSorting(v2);
  v26 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      850LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v31);
    `eh vector destructor iterator'(
      v11,
      32LL,
      *((_QWORD *)v11 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v11 - 8);
    return v26;
  }
  if ( (*((_BYTE *)v2 + 1016) & 1) != 0 )
  {
    *((_BYTE *)v2 + 778) = 1;
  }
  DesktopIconLayoutTelemetry::UserDragToRearrangeIcons<unsigned int &>(v10);
  `eh vector destructor iterator'(
    v11,
    32LL,
    *((_QWORD *)v11 - 1),
    (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
  operator delete(v11 - 8);
  return 0LL;
}
