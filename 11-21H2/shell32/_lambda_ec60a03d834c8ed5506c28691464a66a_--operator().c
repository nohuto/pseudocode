/*
 * XREFs of _lambda_ec60a03d834c8ed5506c28691464a66a_::operator() @ 0x180120360
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1804AD1C0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x180062DE0 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800B2BE4 (-Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800E00F4 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x180116D88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@Q.c)
 *     ?SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ @ 0x1801344F8 (-SetSpotlightIconInitialized@IconLayoutEngine@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x1801734F0 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18021B938 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z @ 0x1804A9834 (--$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z @ 0x1804A994C (--$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA-AV-$unique_ptr@$$BY0A@UANCHORED_.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x1804AA3F8 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1804AADAC (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x1804AB330 (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z @ 0x1804AD0F4 (-PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z.c)
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x180604848 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall lambda_ec60a03d834c8ed5506c28691464a66a_::operator()(__int64 a1)
{
  CListViewHost *v2; // r14
  const struct tagPOINT *v3; // rdi
  int DPIForPoint; // ebx
  unsigned int v5; // r12d
  __int64 v6; // rdx
  int v8; // r8d
  struct IObjectCollection **v9; // rsi
  int v10; // ecx
  _DWORD *v11; // r13
  char *v12; // rbx
  struct tagLCITEM *v13; // rdx
  struct IObjectCollection *v14; // rcx
  int v15; // eax
  int v16; // esi
  const struct tagLCITEM *v17; // rsi
  int v18; // eax
  int v19; // eax
  IconLayoutEngine *v20; // rcx
  const struct _tlgProvider_t *v21; // rcx
  int v22; // ecx
  int v23; // r8d
  int v24; // r9d
  int ItemPosition; // eax
  int v26; // ecx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  unsigned int v30; // r12d
  int v31; // eax
  int refreshed; // eax
  int updated; // eax
  int v34; // eax
  int v35; // [rsp+38h] [rbp-39h] BYREF
  int v36; // [rsp+3Ch] [rbp-35h] BYREF
  struct tagPOINT v37; // [rsp+40h] [rbp-31h] BYREF
  struct tagLCITEM *v38[2]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v39; // [rsp+58h] [rbp-19h]
  struct tagPOINT v40; // [rsp+60h] [rbp-11h] BYREF
  struct tagPOINT v41; // [rsp+68h] [rbp-9h] BYREF
  int v42[2]; // [rsp+70h] [rbp-1h] BYREF
  struct tagPOINT v43; // [rsp+78h] [rbp+7h] BYREF
  void *v44; // [rsp+80h] [rbp+Fh] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp+17h] BYREF
  IconLayoutEngine *retaddr; // [rsp+D0h] [rbp+5Fh]

  v2 = *(CListViewHost **)a1;
  v3 = *(const struct tagPOINT **)(a1 + 8);
  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, v3, &v35);
  v5 = 0;
  if ( DPIForPoint < 0 )
  {
    v6 = 764LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)DPIForPoint);
    return (unsigned int)DPIForPoint;
  }
  DPIForPoint = CListViewHost::GetDPIForPoint(v2, *(const struct tagPOINT **)(a1 + 16), &v36);
  if ( DPIForPoint < 0 )
  {
    v6 = 767LL;
    goto LABEL_3;
  }
  v40 = 0LL;
  v9 = *(struct IObjectCollection ***)(a1 + 24);
  DPIForPoint = CListViewHost::GetItemPositionInCollection(v2, *v9, v8, &v40);
  if ( DPIForPoint < 0 )
  {
    v6 = 772LL;
    goto LABEL_3;
  }
  v10 = v40.y - v3->y;
  v42[0] = 96 * (v40.x - v3->x) / v35;
  v42[1] = 96 * v10 / v35;
  v37 = *(struct tagPOINT *)v42;
  v11 = *(_DWORD **)(a1 + 32);
  wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(&v44, (unsigned int)*v11);
  v12 = (char *)v44;
  if ( !v44 )
  {
    v16 = -2147024882;
    v28 = 778LL;
    goto LABEL_52;
  }
  if ( *v11 )
  {
    while ( 1 )
    {
      v39 = 32LL * v5;
      v13 = (struct tagLCITEM *)&v12[v39 + 16];
      v38[0] = v13;
      v14 = *v9;
      *(_QWORD *)v13 = 0LL;
      *((_DWORD *)v13 + 2) = -1;
      v15 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct tagLCITEM *))v14->lpVtbl->GetAt)(
              v14,
              v5,
              &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
              v13);
      v16 = v15;
      if ( v15 < 0 )
        break;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
      {
        pvar.vt = 0;
        v17 = v38[0];
        v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(**(_QWORD **)v38[0] + 24LL))(
                *(_QWORD *)v38[0],
                0LL,
                &PKEY_NamespaceCLSID,
                &pvar,
                v42);
        if ( v18 >= 0 )
        {
          if ( v42[0] == 1 && pvar.vt == 72 )
          {
            *(_OWORD *)v38 = *(_OWORD *)pvar.hVal.QuadPart;
            if ( v38[0] == *(struct tagLCITEM **)&CLSID_DesktopSpotlight.Data1
              && v38[1] == *(struct tagLCITEM **)CLSID_DesktopSpotlight.Data4 )
            {
              v19 = IconLayoutEngine::SetSpotlightIconInitialized(retaddr);
              v20 = retaddr;
              if ( v19 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x31A,
                  (int)"shell\\shell32\\listviewhost.cpp",
                  (const char *)(unsigned int)v19);
              v21 = DesktopIconLayoutLogging::Provider((__int64)v20);
              if ( *(_DWORD *)v21 > 5u && tlgKeywordOn((__int64)v21, 0x400000000000LL) )
              {
                v38[0] = (struct tagLCITEM *)0x2000000;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                  v22,
                  (unsigned int)&unk_18069BB65,
                  v23,
                  v24,
                  (__int64)v38);
              }
            }
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x315,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v18);
        }
        PropVariantClear(&pvar);
      }
      else
      {
        v17 = v38[0];
      }
      ItemPosition = CListViewHost::GetItemPosition(
                       (CListViewHost *)((char *)v2 + 72),
                       v17,
                       (struct tagPOINT *)&v12[v39 + 8]);
      v16 = ItemPosition;
      if ( ItemPosition < 0 )
      {
        v27 = (unsigned int)ItemPosition;
        v28 = 801LL;
        goto LABEL_53;
      }
      if ( v5 )
      {
        v26 = *(_DWORD *)&v12[v39 + 12] - v40.y;
        v41.x = 96 * (*(_DWORD *)&v12[v39 + 8] - v40.x) / v35;
        v41.y = 96 * v26 / v35;
        *(struct tagPOINT *)&v12[v39] = v41;
      }
      if ( ++v5 >= *v11 )
        goto LABEL_32;
      v9 = *(struct IObjectCollection ***)(a1 + 24);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B2,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v15);
    v28 = 783LL;
    goto LABEL_52;
  }
LABEL_32:
  v43 = 0LL;
  v16 = CListViewHost::PlaceItemWithLogicalDisplacement(
          v2,
          (const struct tagLCITEM *)(v12 + 16),
          *(const struct tagPOINT **)(a1 + 40),
          &v37,
          v36,
          &v43);
  if ( v16 < 0 )
  {
    v28 = 812LL;
LABEL_52:
    v27 = (unsigned int)v16;
    goto LABEL_53;
  }
  v29 = IconLayoutEngine::LogIconMove(
          (CListViewHost *)((char *)v2 + 216),
          0LL,
          (const struct tagPOINT *)v12 + 1,
          &v43,
          *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48));
  v16 = v29;
  if ( v29 >= 0 )
  {
    v30 = 1;
    if ( **(_DWORD **)(a1 + 32) > 1u )
    {
      while ( 1 )
      {
        v41 = 0LL;
        v37 = (struct tagPOINT)&v12[32 * v30];
        v16 = CListViewHost::PlaceItemWithLogicalDisplacement(
                v2,
                (const struct tagLCITEM *)(*(_QWORD *)&v37 + 16LL),
                &v43,
                *(const struct tagPOINT **)&v37,
                v36,
                &v41);
        if ( v16 < 0 )
          break;
        v31 = IconLayoutEngine::LogIconMove(
                (CListViewHost *)((char *)v2 + 216),
                v30,
                (const struct tagPOINT *)(*(_QWORD *)&v37 + 8LL),
                &v41,
                *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48));
        v16 = v31;
        if ( v31 < 0 )
        {
          v27 = (unsigned int)v31;
          v28 = 821LL;
          goto LABEL_53;
        }
        if ( ++v30 >= **(_DWORD **)(a1 + 32) )
          goto LABEL_40;
      }
      v28 = 820LL;
      goto LABEL_52;
    }
LABEL_40:
    refreshed = IconLayoutEngine::RefreshDataModel((CListViewHost *)((char *)v2 + 216), 1);
    v16 = refreshed;
    if ( refreshed >= 0 )
    {
      updated = IconLayoutEngine::UpdateView((CListViewHost *)((char *)v2 + 216), 0LL);
      v16 = updated;
      if ( updated >= 0 )
      {
        v34 = CListViewHost::ClearDesktopSorting(v2);
        v16 = v34;
        if ( v34 >= 0 )
        {
          if ( (*((_BYTE *)v2 + 1016) & 1) != 0 )
            *((_BYTE *)v2 + 778) = 1;
          DesktopIconLayoutTelemetry::UserDragToRearrangeIcons<unsigned int &>(*(_QWORD *)(a1 + 32));
          v16 = 0;
          goto LABEL_54;
        }
        v27 = (unsigned int)v34;
        v28 = 833LL;
      }
      else
      {
        v27 = (unsigned int)updated;
        v28 = 828LL;
      }
    }
    else
    {
      v27 = (unsigned int)refreshed;
      v28 = 826LL;
    }
  }
  else
  {
    v27 = (unsigned int)v29;
    v28 = 813LL;
  }
LABEL_53:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v28, (int)"shell\\shell32\\listviewhost.cpp", (const char *)v27);
LABEL_54:
  if ( v12 )
  {
    `eh vector destructor iterator'(
      v12,
      32LL,
      *((_QWORD *)v12 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete(v12 - 8);
  }
  return (unsigned int)v16;
}
