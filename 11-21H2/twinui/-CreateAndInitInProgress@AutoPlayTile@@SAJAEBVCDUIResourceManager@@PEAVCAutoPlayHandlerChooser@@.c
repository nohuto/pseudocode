/*
 * XREFs of ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x180166718
 * Callers:
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x180168690 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _Init_thread_footer @ 0x1800AABEC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AAC5C (_Init_thread_header.c)
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x1801657B4 (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ.c)
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x18016737C (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1803F137C (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall AutoPlayTile::CreateAndInitInProgress(
        const struct CDUIResourceManager *a1,
        struct CAutoPlayHandlerChooser *a2,
        struct DirectUI::Element *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        unsigned int a8,
        struct DirectUI::Element **a9)
{
  struct DirectUI::Element **v9; // r14
  AutoPlayTile *v13; // rax
  __int64 v14; // rdx
  void *v15; // rcx
  AutoPlayTile *v16; // rdi
  int inited; // ebx
  void **v18; // rax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  void *v21; // rcx
  unsigned __int64 v22; // r9
  const unsigned __int16 *v23; // rsi
  const unsigned __int16 *v24; // rdx
  const unsigned __int16 *v25; // r8
  unsigned __int16 v26; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  unsigned int *v31; // [rsp+20h] [rbp-58h]
  unsigned int *v32; // [rsp+20h] [rbp-58h]
  struct DirectUI::Element *v33; // [rsp+80h] [rbp+8h] BYREF

  v33 = a1;
  v9 = a9;
  *a9 = 0LL;
  v13 = DirectUI::HNewAndZero<AutoPlayTile>();
  v16 = v13;
  if ( v13 )
  {
    v18 = (void **)((char *)v13 + 416);
    v19 = -1LL;
    do
      ++v19;
    while ( a4[v19] );
    inited = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, a4, v19, (__int64)v31, v18);
    if ( inited < 0 )
      goto LABEL_24;
    v22 = -1LL;
    do
      ++v22;
    while ( a5[v22] );
    inited = _AllocStringWorker<CTCoAllocPolicy>(v21, v20, a5, v22, (__int64)v32, (void **)v16 + 53);
    if ( inited < 0 )
      goto LABEL_24;
    *((_QWORD *)v16 + 51) = a2;
    _InterlockedAdd((volatile signed __int32 *)a2 + 42, 1u);
    inited = DirectUI::TouchButton::Initialize(v16, 0xBu, a3, 0LL);
    if ( inited < 0 )
      goto LABEL_24;
    inited = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)&g_AutoPlayDUILifetimeManager,
               L"AutoPlayTile",
               v16,
               a3,
               0LL,
               &v33);
    if ( inited < 0 )
      goto LABEL_24;
    v23 = a6;
    v24 = a7;
    v25 = a6;
    *((_DWORD *)v16 + 108) = a8;
    inited = AutoPlayTile::InitUI(v16, v24, v25, 0LL);
    if ( inited < 0 )
      goto LABEL_24;
    inited = DirectUI::Element::SetAccName(v16, v23);
    if ( inited < 0 )
      goto LABEL_24;
    inited = DirectUI::Element::SetID(v16, v23);
    if ( inited < 0 )
      goto LABEL_24;
    v26 = StrToID(L"eProvider");
    Descendent = DirectUI::Element::FindDescendent(v33, v26);
    if ( Descendent )
    {
      inited = DirectUI::Element::SetLayoutPos(Descendent, -3);
      if ( inited < 0 )
        goto LABEL_24;
      v28 = StrToID(L"eProgress");
      v29 = DirectUI::Element::FindDescendent(v33, v28);
      if ( v29 )
      {
        inited = DirectUI::Element::SetLayoutPos(v29, 1);
        if ( inited >= 0 )
        {
          if ( dword_1805578A8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)tls_index)
                                           + 4LL) )
          {
            Init_thread_header(&dword_1805578A8);
            if ( dword_1805578A8 == -1 )
            {
              dword_180556330 = 12;
              xmmword_180556320 = DEVPKEY_DeviceSetup_DCA_State;
              dword_180556334 = 1;
              qword_180556338 = 0LL;
              Init_thread_footer(&dword_1805578A8);
            }
          }
          inited = DevCreateObjectQuery(
                     2LL,
                     1LL,
                     1LL,
                     &xmmword_180556320,
                     0,
                     0LL,
                     AutoPlayTile::DownloadStateChange,
                     v16,
                     (char *)v16 + 400);
          if ( inited >= 0 )
          {
            *((_DWORD *)v16 + 98) = 1;
            *((_DWORD *)v16 + 109) = 0;
            *v9 = v16;
            return (unsigned int)inited;
          }
        }
LABEL_24:
        DirectUI::Element::Destroy(v16, 1);
        return (unsigned int)inited;
      }
    }
    inited = -2147418113;
    goto LABEL_24;
  }
  return (unsigned int)-2147024882;
}
