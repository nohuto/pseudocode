/*
 * XREFs of ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z
 * Callers:
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall AutoPlayTile::CreateAndInitInProgress(
        const struct CDUIResourceManager *a1,
        struct CAutoPlayHandlerChooser *a2,
        struct DirectUI::Element *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        char *a7,
        unsigned int a8,
        struct DirectUI::Element **a9)
{
  struct DirectUI::Element **v9; // r14
  AutoPlayTile *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdi
  int inited; // ebx
  char **v18; // rax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // r9
  const unsigned __int16 *v23; // rsi
  char *v24; // rdx
  const unsigned __int16 *v25; // r8
  unsigned __int16 v26; // ax
  __int64 Descendent; // rax
  unsigned __int16 v28; // ax
  __int64 v29; // rax
  unsigned int *v31; // [rsp+20h] [rbp-58h]
  unsigned int *v32; // [rsp+20h] [rbp-58h]
  unsigned int *v33; // [rsp+20h] [rbp-58h]
  struct DirectUI::Element *v34; // [rsp+80h] [rbp+8h] BYREF

  v34 = a1;
  v9 = a9;
  *a9 = 0LL;
  v13 = DirectUI::HNewAndZero<AutoPlayTile>();
  v16 = (__int64)v13;
  if ( v13 )
  {
    v18 = (char **)((char *)v13 + 416);
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( a4[v19] );
    inited = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, a4, v19, (__int64)v31, v18);
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( a5[v22] );
    inited = _AllocStringWorker<CTCoAllocPolicy>(v21, v20, a5, v22, (__int64)v32, (char **)(v16 + 424));
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
    *(_QWORD *)(v16 + 408) = a2;
    _InterlockedAdd((volatile signed __int32 *)a2 + 42, 1u);
    inited = DirectUI::TouchButton::Initialize(v16, 11LL, (__int64)a3, 0LL);
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
    inited = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)&g_AutoPlayDUILifetimeManager,
               L"AutoPlayTile",
               (struct DirectUI::Element *)v16,
               a3,
               0LL,
               &v34);
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
    v23 = a6;
    v24 = a7;
    v25 = a6;
    *(_DWORD *)(v16 + 432) = a8;
    inited = AutoPlayTile::InitUI((AutoPlayTile *)v16, v24, v25, 0LL);
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
    inited = DirectUI::Element::SetAccName(v16, (__int64)v23);
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
    inited = DirectUI::Element::SetID(v16, (__int64)v23);
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
    v26 = StrToID((__int64)L"eProvider");
    Descendent = DirectUI::Element::FindDescendent((__int64)v34, v26);
    if ( Descendent )
    {
      inited = DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
      if ( inited < 0 )
      {
        goto LABEL_24;
      }
      v28 = StrToID((__int64)L"eProgress");
      v29 = DirectUI::Element::FindDescendent((__int64)v34, v28);
      if ( v29 )
      {
        inited = DirectUI::Element::SetLayoutPos(v29, 1LL);
        if ( inited >= 0 )
        {
          if ( dword_180555610 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)tls_index)
                                           + 4LL) )
          {
            Init_thread_header(&dword_180555610);
            if ( dword_180555610 == -1 )
            {
              dword_180554218 = 12;
              xmmword_180554208 = DEVPKEY_DeviceSetup_DCA_State;
              dword_18055421C = 1;
              qword_180554220 = 0LL;
              Init_thread_footer(&dword_180555610);
            }
          }
          LODWORD(v33) = 0;
          inited = DevCreateObjectQuery(
                     2LL,
                     1LL,
                     1LL,
                     (__int64)&xmmword_180554208,
                     (__int64)v33,
                     0LL,
                     (__int64)AutoPlayTile::DownloadStateChange,
                     v16,
                     v16 + 400);
          if ( inited >= 0 )
          {
            *(_DWORD *)(v16 + 392) = 1;
            *(_DWORD *)(v16 + 436) = 0;
            *v9 = (struct DirectUI::Element *)v16;
            return (unsigned int)inited;
          }
        }
LABEL_24:
        LOBYTE(v20) = 1;
        DirectUI::Element::Destroy(v16, v20);
        return (unsigned int)inited;
      }
    }
    inited = -2147418113;
    goto LABEL_24;
  }
  return (unsigned int)-2147024882;
}
