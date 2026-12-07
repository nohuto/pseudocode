/*
 * XREFs of ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 * Callers:
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAD@Z
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 * Callees:
 *     ??0CIFlipPresentHistoryToken@@QEAA@PEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ??0DXGDISPLAYSTATEMUTEX@@QEAA@PEAVADAPTER_DISPLAY@@@Z
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$03@@QEAA@XZ
 *     ??1CIFlipPresentHistoryToken@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 *     ?AllocateElements@?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$03@@QEAAPEAVDXGALLOCATIONREFERENCE@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_PRESENTALLOCATIONINFO@@$03@@QEAAPEAU_DXGK_PRESENTALLOCATIONINFO@@I@Z
 *     ?CheckAndUpdateMultiPlaneOverlayFromInternalState@@YA_NIIPEAVCIFlipPresentHistoryTokenData@@_NPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAUtagRECT@@@Z
 *     ?DdiPresent@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_PRESENT@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEnabledPlaneCountUnsafe@DISPLAY_SOURCE@@QEAAIXZ
 *     ?GetPostCompositionStretching@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsHdrEnabled@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsYUVAllocation@@YAHPEAXPEAVADAPTER_RENDER@@@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?PopulateHDRMetadataFromDisplay@@YAJIPEAVADAPTER_DISPLAY@@PEAU_D3DDDI_HDR_METADATA_HDR10@@PEAW4_D3DDDI_HDR_METADATA_TYPE@@@Z
 *     ?ReadPresentDirtyRectsData@@YAJPEBVDXGADAPTER@@IPEBVCIFlipPresentHistoryTokenData@@PEAPEAVCRefCountedBuffer@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SupportCheckMultiPlaneOverlaySupport3@DXGADAPTER@@QEBAEXZ
 *     ?UpdateIndependentFlipState@ADAPTER_DISPLAY@@QEAAXIIE@Z
 *     ?UpdatePostComposition@@YAXIEIIPEAVADAPTER_DISPLAY@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall PrepareIndependentFlipToken(
        _EX_RUNDOWN_REF *a1,
        _EX_RUNDOWN_REF *a2,
        _EX_RUNDOWN_REF *a3,
        _EX_RUNDOWN_REF *a4,
        UINT64 **a5,
        struct CRefCountedBuffer *a6)
{
  _EX_RUNDOWN_REF *v7; // r15
  _EX_RUNDOWN_REF *v8; // rax
  struct _D3DKMT_PRESENTHISTORYTOKEN *v9; // rdx
  D3DKMT_PRESENT_MODEL Count; // ecx
  UINT64 FenceValue; // rsi
  unsigned int v12; // r14d
  __int64 v13; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  UINT64 *v17; // rdi
  struct DXGPROCESS *Current; // r9
  UINT64 v19; // r13
  UINT64 v20; // rsi
  unsigned __int64 v21; // rdi
  unsigned int v22; // eax
  _EX_RUNDOWN_REF *v23; // rax
  ULONG_PTR v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rbx
  UINT64 CompositionBindingId; // rdi
  __int64 v28; // rax
  _LUID *v29; // rax
  unsigned int v30; // ecx
  _EX_RUNDOWN_REF *v31; // rbx
  __int64 v32; // rdx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  DXGADAPTER *v36; // rdi
  int Ptr_high; // eax
  int v38; // eax
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rdi
  unsigned int v42; // ebx
  __int64 v43; // rax
  __int64 v45; // rbx
  ULONG_PTR v46; // rdi
  __int64 v47; // rax
  __int64 v48; // rbx
  ULONG_PTR v49; // rdi
  __int64 v50; // rax
  __int64 v51; // rdx
  _DWORD *v52; // rdi
  __int64 v53; // rbx
  ULONG_PTR v54; // rdi
  __int64 v55; // rax
  __int64 v56; // rbx
  unsigned int v57; // eax
  __int64 v58; // rdx
  unsigned __int8 PostCompositionStretching; // al
  char v60; // r9
  __int128 *v61; // rax
  _EX_RUNDOWN_REF *v62; // rdi
  ULONG_PTR v63; // rax
  __int128 v64; // xmm1
  __int64 v65; // r8
  __int64 v66; // rbx
  ULONG_PTR v67; // rdi
  __int64 v68; // rax
  __int64 v69; // rdx
  unsigned int v70; // eax
  unsigned int v71; // eax
  __int64 v72; // rax
  __int64 v73; // rax
  _EX_RUNDOWN_REF *v74; // rdx
  unsigned int v75; // edi
  _EX_RUNDOWN_REF *Pool2; // rsi
  __int64 v77; // r10
  unsigned int v78; // r9d
  _EX_RUNDOWN_REF *v79; // r8
  ULONG_PTR v80; // rax
  _EX_RUNDOWN_REF *v81; // rcx
  _DWORD *v82; // rdx
  _EX_RUNDOWN_REF *v83; // r11
  DXGADAPTER *v84; // rax
  _EX_RUNDOWN_REF *v85; // rcx
  _EX_RUNDOWN_REF *v86; // r8
  unsigned int v87; // r9d
  _EX_RUNDOWN_REF *v88; // r10
  __int64 v89; // rdx
  _DWORD *v90; // r8
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  __int64 v92; // rbx
  int v93; // eax
  const struct DXGADAPTER *v94; // rcx
  ULONG_PTR v95; // rax
  _EX_RUNDOWN_REF **v96; // r9
  _DWORD *v97; // r11
  _EX_RUNDOWN_REF *v98; // rdx
  ULONG_PTR v99; // rax
  _EX_RUNDOWN_REF *v100; // rdx
  unsigned __int64 v101; // r8
  ULONG_PTR v102; // rcx
  bool v103; // al
  ULONG_PTR v104; // r8
  __int64 v105; // rsi
  __int64 v106; // rdi
  unsigned int v107; // ebx
  __int64 v108; // rax
  _DWORD *v109; // rax
  _DWORD *v110; // rbx
  int v111; // ecx
  char v112; // r11
  enum _D3DDDI_HDR_METADATA_TYPE v113; // edx
  __int64 v114; // rsi
  __int64 v115; // r15
  _EX_RUNDOWN_REF *v116; // r8
  __int16 v117; // r9
  _EX_RUNDOWN_REF *v118; // rdx
  __int64 v119; // rax
  PVOID Ptr; // rdx
  int v121; // edi
  int v122; // eax
  __int64 v123; // rbx
  __int64 v124; // rbx
  __int64 v125; // rdi
  char *v126; // rsi
  __int64 v127; // rsi
  __int64 v128; // rdi
  unsigned int v129; // ebx
  __int64 v130; // rax
  __int64 v131; // rdx
  int v132; // [rsp+30h] [rbp-458h]
  int v133; // [rsp+30h] [rbp-458h]
  unsigned __int8 v134; // [rsp+80h] [rbp-408h]
  char v135; // [rsp+80h] [rbp-408h]
  _QWORD v136[2]; // [rsp+88h] [rbp-400h] BYREF
  unsigned int v137; // [rsp+98h] [rbp-3F0h] BYREF
  ULONG_PTR v138; // [rsp+A0h] [rbp-3E8h]
  unsigned int v139; // [rsp+A8h] [rbp-3E0h]
  DXGADAPTER *v140; // [rsp+B0h] [rbp-3D8h]
  unsigned int v141; // [rsp+B8h] [rbp-3D0h]
  unsigned int v142; // [rsp+BCh] [rbp-3CCh] BYREF
  enum _D3DDDI_HDR_METADATA_TYPE v143; // [rsp+C0h] [rbp-3C8h] BYREF
  _EX_RUNDOWN_REF *v144; // [rsp+C8h] [rbp-3C0h] BYREF
  ULONG_PTR v145; // [rsp+D0h] [rbp-3B8h]
  _EX_RUNDOWN_REF **v146; // [rsp+D8h] [rbp-3B0h]
  int v147; // [rsp+E0h] [rbp-3A8h] BYREF
  int v148; // [rsp+E4h] [rbp-3A4h]
  int v149; // [rsp+E8h] [rbp-3A0h] BYREF
  unsigned __int64 v150; // [rsp+F0h] [rbp-398h]
  int v151; // [rsp+F8h] [rbp-390h]
  _EX_RUNDOWN_REF *v152; // [rsp+100h] [rbp-388h]
  int *v153; // [rsp+108h] [rbp-380h]
  UINT64 *v154; // [rsp+110h] [rbp-378h] BYREF
  unsigned __int64 v155; // [rsp+118h] [rbp-370h]
  UINT64 *p_CompositionBindingId; // [rsp+120h] [rbp-368h]
  _DWORD *v157; // [rsp+128h] [rbp-360h]
  _EX_RUNDOWN_REF *v158; // [rsp+130h] [rbp-358h]
  struct _D3DKMT_PRESENTHISTORYTOKEN *v159; // [rsp+138h] [rbp-350h]
  int v160; // [rsp+140h] [rbp-348h] BYREF
  int v161; // [rsp+144h] [rbp-344h] BYREF
  int v162; // [rsp+148h] [rbp-340h] BYREF
  __int64 v163; // [rsp+150h] [rbp-338h] BYREF
  _EX_RUNDOWN_REF *v164; // [rsp+158h] [rbp-330h]
  _EX_RUNDOWN_REF *v165; // [rsp+160h] [rbp-328h]
  int v166; // [rsp+168h] [rbp-320h] BYREF
  int v167; // [rsp+16Ch] [rbp-31Ch] BYREF
  struct CRefCountedBuffer *v168; // [rsp+170h] [rbp-318h]
  __int64 v169; // [rsp+178h] [rbp-310h]
  _DWORD *v170; // [rsp+180h] [rbp-308h] BYREF
  __int128 *v171; // [rsp+188h] [rbp-300h] BYREF
  struct DXGPROCESS *v172; // [rsp+190h] [rbp-2F8h] BYREF
  int v173; // [rsp+198h] [rbp-2F0h] BYREF
  _EX_RUNDOWN_REF *v174; // [rsp+1A0h] [rbp-2E8h]
  D3DDDI_FLIPINTERVAL_TYPE *v175; // [rsp+1A8h] [rbp-2E0h]
  struct CRefCountedBuffer *v176; // [rsp+1B0h] [rbp-2D8h] BYREF
  _QWORD v177[3]; // [rsp+1B8h] [rbp-2D0h] BYREF
  _BYTE v178[16]; // [rsp+1D0h] [rbp-2B8h] BYREF
  PVOID P; // [rsp+1E0h] [rbp-2A8h]
  _BYTE v180[32]; // [rsp+1E8h] [rbp-2A0h] BYREF
  unsigned int v181; // [rsp+208h] [rbp-280h]
  __int64 v182; // [rsp+210h] [rbp-278h] BYREF
  int v183; // [rsp+218h] [rbp-270h]
  _EX_RUNDOWN_REF *v184[7]; // [rsp+220h] [rbp-268h] BYREF
  _EX_RUNDOWN_REF *v185; // [rsp+258h] [rbp-230h]
  struct tagRECT v186; // [rsp+260h] [rbp-228h] BYREF
  struct _D3DDDI_HDR_METADATA_HDR10 v187; // [rsp+270h] [rbp-218h] BYREF
  __int64 v188; // [rsp+290h] [rbp-1F8h]
  _EX_RUNDOWN_REF *v189; // [rsp+298h] [rbp-1F0h]
  __int64 v190; // [rsp+2A0h] [rbp-1E8h]
  __int64 v191; // [rsp+2A8h] [rbp-1E0h]
  _DXGKARG_PRESENT v192; // [rsp+2B0h] [rbp-1D8h] BYREF
  __int128 v193; // [rsp+360h] [rbp-128h] BYREF
  struct tagRECT v194; // [rsp+370h] [rbp-118h] BYREF
  __int64 v195[5]; // [rsp+380h] [rbp-108h] BYREF
  int v196; // [rsp+3A8h] [rbp-E0h]
  PVOID v197; // [rsp+3B0h] [rbp-D8h] BYREF
  _BYTE v198[128]; // [rsp+3B8h] [rbp-D0h] BYREF
  int v199; // [rsp+438h] [rbp-50h]

  v164 = a4;
  v7 = a3;
  v174 = a3;
  v8 = a2;
  v150 = (unsigned __int64)a2;
  v9 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)a1;
  v159 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)a1;
  v184[5] = a1;
  v184[6] = v8;
  v185 = v8;
  v184[4] = a3;
  v184[3] = a4;
  v168 = a6;
  Count = a1->Count;
  if ( Count == D3DKMT_PM_REDIRECTED_FLIP )
  {
    v12 = 0;
  }
  else
  {
    if ( Count != D3DKMT_PM_FLIPMANAGER )
    {
      return 0LL;
    }
    FenceValue = v9->Token.Flip.FenceValue;
    v12 = 0;
    if ( !FenceValue )
    {
      return 0LL;
    }
    if ( (v9->Token.Gdi.ScrollRect.left & 4) == 0 )
    {
      return 0LL;
    }
    if ( (int)CPushLock::AcquireLockShared((PULONG_PTR)(FenceValue + 72)) < 0 )
    {
      return 0LL;
    }
    v13 = *(_QWORD *)(FenceValue + 96);
    CPushLock::ReleaseLock((CPushLock *)(FenceValue + 72));
    if ( !v13 )
    {
      return 0LL;
    }
    if ( !*(_DWORD *)(v13 + 28) && !*(_DWORD *)(v13 + 32) || !*(_QWORD *)(v13 + 40) )
    {
      return 0LL;
    }
    v8 = (_EX_RUNDOWN_REF *)v150;
    v9 = v159;
  }
  if ( a4 && !v8 )
  {
    return 0LL;
  }
  CIFlipPresentHistoryToken::CIFlipPresentHistoryToken((CIFlipPresentHistoryToken *)v136, v9);
  p_CompositionBindingId = 0LL;
  if ( a4 )
  {
    v16 = a4[2].Count;
    v154 = (UINT64 *)v16;
    v17 = *(UINT64 **)(*(_QWORD *)(v16 + 16) + 16LL);
  }
  else
  {
    p_CompositionBindingId = *a5;
    v17 = a5[2];
    v154 = a5[3];
  }
  v177[1] = v17;
  v140 = (DXGADAPTER *)v17;
  if ( !a4 && !*((_BYTE *)v17 + 2874) )
  {
LABEL_53:
    CIFlipPresentHistoryToken::~CIFlipPresentHistoryToken((CIFlipPresentHistoryToken *)v136);
    return 0LL;
  }
  v7[3].Count = 0LL;
  Current = DXGPROCESS::GetCurrent(v16, v15);
  v172 = Current;
  v19 = v17[366];
  v184[1] = (_EX_RUNDOWN_REF *)v19;
  v20 = 0LL;
  if ( v17[365] )
  {
    v20 = v17[365];
  }
  v21 = v150;
  v163 = v150 & -(__int64)(a4 != 0LL);
  if ( a4 )
  {
    v22 = *(_DWORD *)((v150 & -(__int64)(a4 != 0LL)) + 0x14);
  }
  else
  {
    v22 = *((_DWORD *)p_CompositionBindingId + 275);
  }
  v141 = v22;
  DXGPROCESS::GetAllocationSafe((__int64)Current, (DXGALLOCATIONREFERENCE *)&v144, v22);
  v23 = v144;
  if ( !v144 || *(_QWORD *)(*(_QWORD *)(v144[1].Count + 16) + 16LL) != *(_QWORD *)(v154[2] + 16) )
  {
    goto LABEL_52;
  }
  v24 = v144[5].Count;
  if ( v168 && v24 && (*(_DWORD *)(v24 + 4) & 1) != 0 )
  {
    v7[3].Count = *(ULONG_PTR *)(*(_QWORD *)(v24 + 56) + 176LL);
  }
  if ( a4 )
  {
    v25 = *(_QWORD *)(v21 + 1496);
  }
  else
  {
    v25 = 0LL;
  }
  v177[2] = v25;
  v169 = v25;
  v142 = (*(_DWORD *)(v23[6].Count + 4) >> 6) & 0xF;
  v160 = 0;
  v149 = 0;
  v161 = 0;
  v162 = 0;
  v137 = 0;
  v177[0] = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 24LL))(v136);
  v147 = 0;
  v193 = 0LL;
  v194 = 0LL;
  v152 = (_EX_RUNDOWN_REF *)((char *)v7 + (BYTE4(v7[44].Ptr) != 0 ? 760LL : 528LL));
  v26 = *(_QWORD *)(v19 + 736);
  p_CompositionBindingId = &v159->CompositionBindingId;
  CompositionBindingId = v159->CompositionBindingId;
  v28 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 16LL))(v136);
  (*(void (__fastcall **)(_QWORD, unsigned int *, __int64, UINT64, _EX_RUNDOWN_REF *, int *, int *, unsigned int *, _QWORD *, int *, int *, int *, __int128 *, struct tagRECT *))(*(_QWORD *)(v26 + 8) + 408LL))(
    *(_QWORD *)(v19 + 744),
    &v142,
    v28,
    CompositionBindingId,
    v152,
    &v160,
    &v149,
    &v137,
    v177,
    &v161,
    &v162,
    &v147,
    &v193,
    &v194);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(v136[0] + 32LL))(v136, v177[0]);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(v136[0] + 48LL))(v136, v142);
  HIDWORD(v7[14].Ptr) = v142;
  v29 = (_LUID *)(*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 16LL))(v136);
  RtlCopyLuid((PLUID)((char *)&v7[19].Ptr + 4), v29);
  v7[21].Count = *p_CompositionBindingId;
  v30 = v7->Count & 0xFFFEFFFF;
  LODWORD(v7->Count) = v30;
  v31 = v164;
  if ( v164 )
  {
    v32 = v163;
    v33 = (*(_DWORD *)(v163 + 88) ^ v30) & 4 ^ v30;
    LODWORD(v7->Count) = v33;
    v34 = (v33 ^ (4 * *(_DWORD *)(v32 + 88))) & 0x80000 ^ v33;
    LODWORD(v7->Count) = v34;
    v35 = (v34 ^ (4 * *(_DWORD *)(v32 + 88))) & 0x100000 ^ v34;
    LODWORD(v7->Count) = v35;
    LODWORD(v7->Count) = v35 ^ (v35 ^ (4 * *(_DWORD *)(v32 + 88))) & 0x200000;
  }
  LODWORD(v7->Count) ^= (LODWORD(v7->Count) ^ (8 * (*(unsigned __int8 (__fastcall **)(_QWORD *))(v136[0] + 200LL))(v136))) & 8;
  LODWORD(v7->Count) ^= (LODWORD(v7->Count) ^ (16 * (*(unsigned __int8 (__fastcall **)(_QWORD *))(v136[0] + 208LL))(v136))) & 0x10;
  LODWORD(v7->Count) ^= (LODWORD(v7->Count) ^ ((*(unsigned __int8 (__fastcall **)(_QWORD *))(v136[0] + 216LL))(v136) << 28)) & 0x10000000;
  HIDWORD(v7->Ptr) ^= (HIDWORD(v7->Ptr) ^ ((*(unsigned __int8 (__fastcall **)(_QWORD *))(v136[0] + 224LL))(v136) << 6)) & 0x40;
  HIDWORD(v7->Ptr) ^= (HIDWORD(v7->Ptr) ^ ((*(unsigned __int8 (__fastcall **)(_QWORD *))(v136[0] + 320LL))(v136) << 8)) & 0x100;
  v36 = v140;
  (*(void (__fastcall **)(_QWORD *, DXGADAPTER *))(v136[0] + 56LL))(v136, v140);
  LODWORD(v7[14].Count) = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 64LL))(v136);
  LODWORD(v7[24].Count) = *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 72LL))(v136);
  LODWORD(v7->Count) ^= (LODWORD(v7->Count) ^ ((*(unsigned __int8 (__fastcall **)(_QWORD *))(v136[0] + 192LL))(v136) << 25)) & 0x2000000;
  LODWORD(v7[18].Count) = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 80LL))(v136);
  HIDWORD(v7[18].Ptr) = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 88LL))(v136);
  if ( v31 )
  {
    Ptr_high = HIDWORD(v31[49].Ptr);
  }
  else
  {
    Ptr_high = 1;
  }
  LODWORD(v7[17].Count) = Ptr_high;
  if ( BYTE4(v7[44].Ptr) )
  {
    LODWORD(v7[80].Count) = -1;
  }
  if ( bTracingEnabled )
  {
    v7[23].Count = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v19 + 760) + 8LL) + 336LL))(
                     *(_QWORD *)(v19 + 768),
                     v141);
  }
  v38 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 96LL))(v136);
  v175 = (D3DDDI_FLIPINTERVAL_TYPE *)&v7[15].Ptr + 1;
  HIDWORD(v7[15].Ptr) = v38;
  v153 = (int *)&v7[15].Ptr + 1;
  v173 = 1;
  if ( !v38
    && (!(*(unsigned __int8 (__fastcall **)(_QWORD *))(v136[0] + 216LL))(v136) || (*((_DWORD *)v36 + 569) & 0x40) == 0) )
  {
    v153 = &v173;
  }
  v39 = (*(__int64 (__fastcall **)(UINT64, _QWORD, int *))(*(_QWORD *)(*(_QWORD *)(v19 + 736) + 8LL) + 512LL))(
          v154[100],
          v142,
          v153);
  v41 = v39;
  LODWORD(v7[15].Count) = v39;
  if ( v39 != 5 && *v175 )
  {
    v42 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 64LL))(v136);
    v43 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 104LL))(v136);
    WdLogSingleEntry4(8LL, (__int64)v159, v43, v42, v41);
    goto LABEL_52;
  }
  if ( !v160 )
  {
    if ( v161 )
    {
      v166 = 0;
      v182 = 0LL;
      v45 = *(_QWORD *)(v19 + 736);
      v46 = v7[21].Count;
      v47 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 16LL))(v136);
      LOBYTE(v132) = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, ULONG_PTR, unsigned int *, _DWORD, int, int *, __int64 *))(*(_QWORD *)(v45 + 8) + 400LL))(
        *(_QWORD *)(v19 + 744),
        (unsigned int)(1 << HIDWORD(v7[14].Ptr)),
        v47,
        v46,
        &v137,
        0,
        v132,
        &v166,
        &v182);
      ADAPTER_DISPLAY::UpdateIndependentFlipState((ADAPTER_DISPLAY *)v20, HIDWORD(v7[14].Ptr), v137, 0);
    }
    else if ( !v162 )
    {
      goto LABEL_52;
    }
    LOBYTE(v40) = 1;
    (*(void (__fastcall **)(_QWORD *, __int64))(v136[0] + 232LL))(v136, v40);
LABEL_52:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v144);
    goto LABEL_53;
  }
  v7[22].Count = *(ULONG_PTR *)(*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 24LL))(v136);
  LODWORD(v138) = 0;
  v148 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *))(v136[0] + 240LL))(v136) )
  {
    v167 = 0;
    v170 = 0LL;
    v48 = *(_QWORD *)(v19 + 736);
    v49 = v7[21].Count;
    v50 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 16LL))(v136);
    LOBYTE(v132) = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, ULONG_PTR, unsigned int *, _DWORD, int, int *, _DWORD **))(*(_QWORD *)(v48 + 8) + 400LL))(
      *(_QWORD *)(v19 + 744),
      (unsigned int)(1 << HIDWORD(v7[14].Ptr)),
      v50,
      v49,
      &v137,
      0,
      v132,
      &v167,
      &v170);
    LOBYTE(v51) = 1;
    (*(void (__fastcall **)(_QWORD *, __int64))(v136[0] + 232LL))(v136, v51);
    ADAPTER_DISPLAY::UpdateIndependentFlipState((ADAPTER_DISPLAY *)v20, HIDWORD(v7[14].Ptr), v137, 0);
    WdLogSingleEntry1(8LL, 2143LL);
    goto LABEL_52;
  }
  if ( v149 || DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*(DXGADAPTER **)(v19 + 16)) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(v136[0] + 248LL))(v136) )
    {
      DXGDISPLAYSTATEMUTEX::DXGDISPLAYSTATEMUTEX((DXGDISPLAYSTATEMUTEX *)v178, (struct ADAPTER_DISPLAY *)v20);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v178);
      PostCompositionStretching = ADAPTER_DISPLAY::GetPostCompositionStretching((DXGADAPTER **)v20, HIDWORD(v7[14].Ptr));
      v134 = PostCompositionStretching;
      if ( PostCompositionStretching )
      {
        if ( (unsigned int)IsYUVAllocation(*(void **)(v144[6].Count + 16), (struct ADAPTER_RENDER *)v19)
          || (unsigned int)DISPLAY_SOURCE::GetEnabledPlaneCountUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(v20 + 128)
                                                                                       + 4000LL * HIDWORD(v7[14].Ptr))) > 1 )
        {
          PostCompositionStretching = 0;
          v134 = 0;
        }
        else
        {
          PostCompositionStretching = v134;
        }
      }
      v186 = 0LL;
      if ( v137 || (v60 = 1, !PostCompositionStretching) )
      {
        v60 = 0;
      }
      if ( !CheckAndUpdateMultiPlaneOverlayFromInternalState(
              HIDWORD(v7[14].Ptr),
              v137,
              (struct CIFlipPresentHistoryTokenData *)v136,
              v60,
              (struct ADAPTER_RENDER *)v19,
              (struct ADAPTER_DISPLAY *)v20,
              &v186) )
      {
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v178);
        LODWORD(v154) = 0;
        v172 = 0LL;
        v66 = *(_QWORD *)(v19 + 736);
        v67 = v7[21].Count;
        v68 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 16LL))(v136);
        LOBYTE(v133) = 0;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, ULONG_PTR, unsigned int *, _DWORD, int, UINT64 **, struct DXGPROCESS **))(*(_QWORD *)(v66 + 8) + 400LL))(
          *(_QWORD *)(v19 + 744),
          (unsigned int)(1 << HIDWORD(v7[14].Ptr)),
          v68,
          v67,
          &v137,
          0,
          v133,
          &v154,
          &v172);
        WdLogSingleEntry1(3LL, v137);
        LOBYTE(v69) = 1;
        (*(void (__fastcall **)(_QWORD *, __int64))(v136[0] + 232LL))(v136, v69);
        ADAPTER_DISPLAY::UpdateIndependentFlipState((ADAPTER_DISPLAY *)v20, HIDWORD(v7[14].Ptr), v137, 0);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v178);
        goto LABEL_52;
      }
      v61 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 8LL))(v136);
      v171 = v61;
      v62 = v152;
      LOWORD(v152->Count) = *(_WORD *)v61;
      WORD2(v62->Ptr) = *((_WORD *)v61 + 2);
      WORD1(v62->Ptr) = *((_WORD *)v61 + 4);
      HIWORD(v62->Ptr) = *((_WORD *)v61 + 6);
      LODWORD(v62[3].Count) = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 112LL))(v136);
      if ( v134 )
      {
        v63 = v62->Count;
        v62[1].Count = v62->Count;
        v62[2].Count = v63;
        v64 = *v171;
        v193 = v64;
        v194 = v186;
        if ( (_DWORD)v64 != v186.left
          || __PAIR64__(DWORD2(v193), DWORD1(v64)) != *(_QWORD *)&v186.top
          || (v65 = 0LL, HIDWORD(v193) != v186.bottom) )
        {
          v65 = 1LL;
        }
        v147 = v65;
        if ( !(_DWORD)v65 )
        {
          v193 = 0LL;
          v194 = 0LL;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int128 *, struct tagRECT *))(*(_QWORD *)(*(_QWORD *)(v19 + 736)
                                                                                                  + 8LL)
                                                                                      + 984LL))(
          *(_QWORD *)(v19 + 744),
          HIDWORD(v7[14].Ptr),
          v65,
          &v193,
          &v194);
        UpdatePostComposition(
          HIDWORD(v7[14].Ptr),
          v147 != 0,
          DWORD2(v193) - v193,
          HIDWORD(v193) - DWORD1(v193),
          (struct ADAPTER_DISPLAY *)v20);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _EX_RUNDOWN_REF *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v19 + 736) + 8LL)
                                                                        + 416LL))(
        *(_QWORD *)(v19 + 744),
        HIDWORD(v7[14].Ptr),
        v62,
        v137);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v178);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v178);
    }
    else
    {
      ADAPTER_DISPLAY::UpdateIndependentFlipState((ADAPTER_DISPLAY *)v20, HIDWORD(v7[14].Ptr), v137, 1u);
    }
    LODWORD(v7->Count) = (v147 << 31) | (LODWORD(v7->Count) ^ (LODWORD(v7->Count) ^ (v149 << 26)) & 0x4000000) & 0x7FFFFFFF;
    *(_OWORD *)((char *)&v7[54].Ptr + 4) = v193;
    *(struct tagRECT *)((char *)&v7[56].Ptr + 4) = v194;
  }
  else
  {
    v52 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 8LL))(v136);
    v170 = v52;
    if ( v52[2] - *v52 != (*(unsigned int (__fastcall **)(_QWORD *))(v136[0] + 120LL))(v136)
      || v52[3] - v52[1] != (*(unsigned int (__fastcall **)(_QWORD *))(v136[0] + 128LL))(v136)
      || (*(unsigned __int8 (__fastcall **)(_QWORD *))(v136[0] + 248LL))(v136) )
    {
      LODWORD(v163) = 0;
      v171 = 0LL;
      v53 = *(_QWORD *)(v19 + 736);
      v54 = v7[21].Count;
      v55 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 16LL))(v136);
      LOBYTE(v132) = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, ULONG_PTR, unsigned int *, _DWORD, int, __int64 *, __int128 **))(*(_QWORD *)(v53 + 8) + 400LL))(
        *(_QWORD *)(v19 + 744),
        (unsigned int)(1 << HIDWORD(v7[14].Ptr)),
        v55,
        v54,
        &v137,
        0,
        v132,
        &v163,
        &v171);
      v56 = (*(unsigned int (__fastcall **)(_QWORD *))(v136[0] + 128LL))(v136);
      v57 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 120LL))(v136);
      WdLogSingleEntry4(8LL, v170[2] - *v170, v170[3] - v170[1], v57, v56);
      LOBYTE(v58) = 1;
      (*(void (__fastcall **)(_QWORD *, __int64))(v136[0] + 232LL))(v136, v58);
      ADAPTER_DISPLAY::UpdateIndependentFlipState((ADAPTER_DISPLAY *)v20, HIDWORD(v7[14].Ptr), 0, 0);
LABEL_131:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v144);
      CIFlipPresentHistoryToken::~CIFlipPresentHistoryToken((CIFlipPresentHistoryToken *)v136);
      return v12;
    }
    ADAPTER_DISPLAY::UpdateIndependentFlipState((ADAPTER_DISPLAY *)v20, HIDWORD(v7[14].Ptr), 0, 1u);
  }
  if ( v20 && (*(_DWORD *)(v20 + 24) & 0x10) != 0 )
  {
    if ( !ADAPTER_DISPLAY::IsHdrEnabled((ADAPTER_DISPLAY *)v20, v142) )
    {
      LODWORD(v7[45].Count) = 0;
      goto LABEL_112;
    }
    LODWORD(v7->Count) ^= (LODWORD(v7->Count) ^ ((*(unsigned __int8 (__fastcall **)(_QWORD *))(v136[0] + 256LL))(v136) << 30)) & 0x40000000;
    v70 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 136LL))(v136);
    LODWORD(v7[45].Count) = v70;
    if ( (v7->Count & 0x40000000) != 0 )
    {
      if ( v70 )
      {
        v71 = v70 - 1;
        if ( v71 )
        {
          if ( v71 == 1 )
          {
            v72 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 152LL))(v136);
            *(_OWORD *)((char *)&v7[45].Ptr + 4) = *(_OWORD *)v72;
            *(_OWORD *)((char *)&v7[47].Ptr + 4) = *(_OWORD *)(v72 + 16);
            *(_OWORD *)((char *)&v7[49].Ptr + 4) = *(_OWORD *)(v72 + 32);
            *(_OWORD *)((char *)&v7[51].Ptr + 4) = *(_OWORD *)(v72 + 48);
            *(_EX_RUNDOWN_REF *)((char *)v7 + 428) = *(_EX_RUNDOWN_REF *)(v72 + 64);
          }
          else
          {
            WdLogSingleEntry1(1LL, 2348LL);
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 2348LL, 0LL, 0LL, 0LL, 0LL);
            LODWORD(v7->Count) &= ~0x40000000u;
          }
        }
        else
        {
          v73 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 144LL))(v136);
          *(_OWORD *)((char *)&v7[45].Ptr + 4) = *(_OWORD *)v73;
          *(_EX_RUNDOWN_REF *)((char *)v7 + 380) = *(_EX_RUNDOWN_REF *)(v73 + 16);
          HIDWORD(v7[48].Ptr) = *(_DWORD *)(v73 + 24);
        }
      }
    }
    else
    {
      if ( v70 > 2 )
      {
        WdLogSingleEntry1(1LL, 2356LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DDDI_HDR_METADATA_TYPE_HDR10 == pVidSchSubmitData->HDRMetaDataType || D3DDDI_HDR_METADATA_TYPE_HDR10PLUS == "
           "pVidSchSubmitData->HDRMetaDataType || D3DDDI_HDR_METADATA_TYPE_NONE == pVidSchSubmitData->HDRMetaDataType",
          2356LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      LODWORD(v7->Count) |= 0x40000000u;
      if ( LODWORD(v7[45].Count) == 1 )
      {
        LODWORD(v7[45].Count) = 134217729;
      }
      else if ( LODWORD(v7[45].Count) == 2 )
      {
        LODWORD(v7[45].Count) = -2147483646;
      }
    }
    if ( !LODWORD(v7[45].Count) )
    {
      v143 = D3DDDI_HDR_METADATA_TYPE_NONE;
      memset(&v187, 0, sizeof(v187));
      if ( !(unsigned int)PopulateHDRMetadataFromDisplay(
                            HIDWORD(v7[14].Ptr),
                            (struct ADAPTER_DISPLAY *)v20,
                            &v187,
                            &v143) )
      {
        *(struct _D3DDDI_HDR_METADATA_HDR10 *)((char *)&v7[45].Ptr + 4) = v187;
        LODWORD(v7[45].Count) = v143;
LABEL_112:
        LODWORD(v7->Count) |= 0x40000000u;
      }
    }
  }
  (*(void (__fastcall **)(_QWORD *, _QWORD))(v136[0] + 160LL))(v136, v137);
  v74 = v7 + 75;
  if ( !BYTE4(v7[44].Ptr) )
  {
    v74 = v7 + 62;
  }
  LODWORD(v74->Count) ^= (LODWORD(v74->Count) ^ (1 << v137)) & 0x3FF;
  v75 = 1;
  v151 = 1;
  if ( DXGADAPTER::IsDxgmms2(v140) && v31 )
  {
    v75 = *(_DWORD *)(v163 + 92) + 1;
    v151 = v75;
  }
  v141 = 0;
  Pool2 = 0LL;
  v158 = 0LL;
  P = 0LL;
  v181 = 0;
  if ( v75 > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v75 < 8 )
    {
      goto LABEL_125;
    }
    Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v75, 'KgxD');
    P = Pool2;
    goto LABEL_123;
  }
  Pool2 = (_EX_RUNDOWN_REF *)v180;
  v158 = (_EX_RUNDOWN_REF *)v180;
  P = v180;
  if ( v75 )
  {
    memset(v180, 0, 8LL * v75);
    Pool2 = (_EX_RUNDOWN_REF *)P;
LABEL_123:
    v158 = Pool2;
  }
  v181 = v75;
LABEL_125:
  v184[2] = Pool2;
  if ( !Pool2 )
  {
LABEL_130:
    P = 0LL;
    v181 = 0;
    v12 = -1073741801;
    goto LABEL_131;
  }
  v195[0] = 0LL;
  v196 = 0;
  PagedPoolArray<DXGALLOCATIONREFERENCE,4>::AllocateElements(v195, v75);
  v77 = v195[0];
  v153 = (int *)v195[0];
  if ( !v195[0] )
  {
    PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64)v195);
    if ( P != v180 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    goto LABEL_130;
  }
  v78 = 0;
  v139 = 0;
  v79 = v7 + 75;
  while ( 1 )
  {
    v152 = v79;
    if ( v78 >= v75 )
    {
      break;
    }
    if ( v78 )
    {
      v145 = v78;
      v89 = 8LL * v78;
      LODWORD(v155) = *(_DWORD *)(*(_QWORD *)(v89 + *(_QWORD *)(v150 + 1496)) + 400LL);
      v90 = (_DWORD *)(*(_QWORD *)(v163 + 1456) + 4LL * (v78 - 1));
      if ( v90 + 1 < v90 || (unsigned __int64)(v90 + 1) > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      LODWORD(v138) = *v90;
      v183 = v138;
      v146 = (_EX_RUNDOWN_REF **)(v89 + v77);
      AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                             (__int64)v172,
                                             (DXGALLOCATIONREFERENCE *)v184,
                                             v138);
      DXGALLOCATIONREFERENCE::MoveAssign(v146, AllocationSafe);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v184);
      v88 = *v146;
      v165 = v88;
      if ( !v88 )
      {
        v92 = (unsigned int)v138;
        WdLogSingleEntry3(2LL, (unsigned int)v138, -1073741811LL, 2470LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid allocation handle in present: 0x%I64x. Returning 0x%I64x",
          v92,
          -1073741811LL,
          2470LL,
          0LL,
          0LL);
        v93 = -1073741811;
        LODWORD(v138) = -1073741811;
        v148 = -1073741811;
        v31 = v164;
        v94 = v140;
        goto LABEL_188;
      }
      v188 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v150 + 1496) + 8 * v145) + 16LL);
      v189 = v88;
      v190 = *(_QWORD *)(v88[1].Count + 16);
      v191 = *(_QWORD *)(v188 + 16);
      if ( *(_QWORD *)(v190 + 16) != *(_QWORD *)(v191 + 16) )
      {
        _mm_lfence();
        WdLogSingleEntry3(
          2LL,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v150 + 1496) + 8 * v145) + 16LL),
          (__int64)v88,
          -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v150 + 1496) + 8 * v145) + 16LL),
          (__int64)*v146,
          -1073741811LL,
          0LL,
          0LL);
        v93 = -1073741811;
        LODWORD(v138) = -1073741811;
        v148 = -1073741811;
        v94 = v140;
        goto LABEL_188;
      }
      v95 = *(_QWORD *)(v88[6].Count + 16);
      v138 = v95;
      v86 = v152;
      v96 = (_EX_RUNDOWN_REF **)&v152[1];
      v97 = (_DWORD *)&v152->Ptr + 1;
      v146 = (_EX_RUNDOWN_REF **)&v152[1];
      v157 = (_DWORD *)&v152->Ptr + 1;
      if ( BYTE4(v7[44].Ptr) )
      {
        v98 = (_EX_RUNDOWN_REF *)((char *)&v152[8 * (unsigned __int64)(v139 * *v97) + 3]
                                + *v97 * ((8 * *(_DWORD *)v96 + 231) & 0xFFFFFFF8));
        v95 = v138;
      }
      else
      {
        v98 = v7 + 64;
      }
      v98->Count = v95;
      if ( !*((_BYTE *)v140 + 2874) )
      {
        v99 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v150 + 1496) + 8 * v145) + 184LL);
        v138 = v99;
        if ( BYTE4(v7[44].Ptr) )
        {
          v100 = (_EX_RUNDOWN_REF *)((char *)&v86[8 * (unsigned __int64)(v139 * *v97) + 2]
                                   + *v97 * ((8 * *(_DWORD *)v96 + 231) & 0xFFFFFFF8));
          v99 = v138;
        }
        else
        {
          v100 = v7 + 71;
        }
        v100->Count = v99;
      }
      LODWORD(v7[17].Count) |= 1 << v155;
      v155 = *(_QWORD *)(8 * v145 + *(_QWORD *)(v150 + 1496));
      if ( (*(_DWORD *)(v155 + 404) & 0x10) == 0 )
      {
        *(_EX_RUNDOWN_REF *)((char *)&v7[v145] + LODWORD(v7[69].Count)) = *(_EX_RUNDOWN_REF *)(v155 + 256);
        v146 = v96;
        v157 = v97;
      }
      v87 = v139;
    }
    else
    {
      v165 = v144;
      v80 = *(_QWORD *)(v144[6].Count + 16);
      v145 = v80;
      v81 = v79 + 1;
      v82 = (_DWORD *)&v79->Ptr + 1;
      v146 = (_EX_RUNDOWN_REF **)&v79[1];
      v157 = (_DWORD *)&v79->Ptr + 1;
      if ( BYTE4(v7[44].Ptr) )
      {
        v83 = (_EX_RUNDOWN_REF *)((char *)v79 + *v82 * ((8 * LODWORD(v81->Count) + 231) & 0xFFFFFFF8) + 24);
        v80 = v145;
      }
      else
      {
        v83 = v7 + 64;
      }
      v83->Count = v80;
      v84 = v140;
      if ( !*((_BYTE *)v140 + 2874) )
      {
        if ( BYTE4(v7[44].Ptr) )
        {
          v85 = (_EX_RUNDOWN_REF *)((char *)v79 + *v82 * ((8 * LODWORD(v81->Count) + 231) & 0xFFFFFFF8) + 16);
          v84 = v140;
        }
        else
        {
          v85 = v7 + 71;
        }
        v85->Count = v31[23].Count;
      }
      if ( DXGADAPTER::IsDxgmms2(v84) && v31 && (HIDWORD(v31[50].Ptr) & 0x10) == 0 )
      {
        *(_EX_RUNDOWN_REF *)((char *)v7 + LODWORD(v7[69].Count)) = v31[32];
      }
      v145 = v87;
    }
    if ( BYTE4(v7[44].Ptr) )
    {
      v101 = (unsigned __int64)&v86[8 * (unsigned __int64)(v87 * *v157) + 6]
           + *v157 * ((8 * *(_DWORD *)v146 + 231) & 0xFFFFFFF8);
    }
    else
    {
      v101 = (unsigned __int64)&v7[63];
    }
    v155 = v101;
    LODWORD(v138) = (*(__int64 (__fastcall **)(UINT64, ULONG_PTR, unsigned __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(v19 + 760) + 8LL)
                                                                                           + 416LL))(
                      v154[99],
                      v88[3].Count,
                      v101,
                      *(_QWORD *)(v19 + 768));
    v148 = v138;
    if ( (v138 & 0x80000000) != 0LL )
    {
      WdLogSingleEntry2(2LL, (__int64)v165, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to reference allocation for submission (0x%I64x). Returning 0x%I64x",
        (__int64)v165,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      break;
    }
    Pool2[v145] = *(_EX_RUNDOWN_REF *)v155;
    ++v141;
    v102 = v165[5].Count;
    if ( v102 )
    {
      v103 = (*(_DWORD *)(v102 + 4) & 8) != 0;
    }
    else
    {
      v103 = 0;
    }
    if ( v103 )
    {
      v104 = *(_QWORD *)(*(_QWORD *)(v102 + 56) + 184LL);
    }
    else
    {
      v104 = 0LL;
    }
    if ( BYTE4(v7[44].Ptr) )
    {
      *(ULONG_PTR *)((char *)&v152[8 * (unsigned __int64)(v139 * *v157) + 7].Count
                   + *v157 * ((8 * *(_DWORD *)v146 + 231) & 0xFFFFFFF8)) = v104;
    }
    else
    {
      v7[72].Count = v104;
    }
    LODWORD(v7->Count) |= 0x1000000u;
    v105 = *p_CompositionBindingId;
    v106 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 16LL))(v136);
    v107 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 64LL))(v136);
    v108 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 104LL))(v136);
    WdLogSingleEntry5(8LL, (__int64)v159, v108, v107, v106, v105);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(v136[0] + 336LL))(v136) )
    {
      HIDWORD(v7->Ptr) |= 2u;
      v7[60].Count = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 344LL))(v136);
      v109 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 352LL))(v136);
      v110 = v109;
      v7[61].Count = (ULONG_PTR)v109;
      if ( v109 )
      {
        if ( !v109[1] )
        {
          if ( *v109 != 56 )
          {
            WdLogSingleEntry1(1LL, 2564LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pAuxiliaryPresentInfo->size == sizeof(D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO)",
              2564LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v110[6] = HIDWORD(v7[14].Ptr);
          *((_QWORD *)v110 + 2) = *(_QWORD *)((char *)v140 + 404);
        }
      }
    }
    v78 = ++v139;
    v75 = v151;
    Pool2 = v158;
    v31 = v164;
    v79 = v152;
    v77 = (__int64)v153;
  }
  v94 = v140;
  v93 = v138;
LABEL_188:
  HIDWORD(v7[17].Ptr) = v75;
  if ( v93 < 0 || (*((_DWORD *)v94 + 569) & 0x20) == 0 )
  {
    v121 = v138;
    goto LABEL_218;
  }
  memset(&v192, 0, sizeof(v192));
  v192.Flags.Value = 0x2000;
  if ( v168 )
  {
    v192.PrivateDriverDataSize = *((_DWORD *)v168 + 2);
    v192.pPrivateDriverData = (char *)v168 + 16;
  }
  v197 = 0LL;
  v199 = 0;
  PagedPoolZeroedArray<_DXGK_PRESENTALLOCATIONINFO,4>::AllocateElements(&v197, v75);
  v192.pAllocationList = (DXGK_ALLOCATIONLIST *)v197;
  if ( v197 )
  {
    v111 = *((_DWORD *)v140 + 571);
    if ( (v111 & 0x80u) == 0 || (v112 = 1, (v111 & 0x40) != 0) )
    {
      v112 = 0;
    }
    v135 = v112;
    v113 = D3DDDI_HDR_METADATA_TYPE_NONE;
    v143 = D3DDDI_HDR_METADATA_TYPE_NONE;
    if ( v75 )
    {
      v114 = 0LL;
      v115 = 0LL;
      do
      {
        if ( v31 )
        {
          v116 = (_EX_RUNDOWN_REF *)(v150 + 1496);
          v117 = *(_WORD *)(*(_QWORD *)(v115 * 4 + *(_QWORD *)(v150 + 1496)) + 400LL);
        }
        else
        {
          v117 = 0;
          v116 = v185 + 187;
        }
        *(_WORD *)((char *)&v192.pAllocationList[1].hDeviceSpecificAllocation + v114 + 2) = v117;
        if ( v113 )
        {
          v118 = *(_EX_RUNDOWN_REF **)&v153[v115];
        }
        else
        {
          v118 = v144;
        }
        if ( v31 )
        {
          v112 = *(_BYTE *)(*(_QWORD *)(v115 * 4 + v116->Count) + 439LL);
          v135 = v112;
        }
        *(_EX_RUNDOWN_REF *)((char *)&v192.pAllocationList->hDeviceSpecificAllocation + v114) = v118[4];
        LOBYTE(v116) = v112;
        v119 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, _EX_RUNDOWN_REF *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v19 + 760) + 8LL)
                                                                                       + 240LL))(
                 *(_QWORD *)(v19 + 768),
                 v118[3].Count,
                 v116,
                 *(unsigned __int16 *)((char *)&v192.pAllocationList[1].hDeviceSpecificAllocation + v114 + 2));
        *(_QWORD *)((char *)&v192.pAllocationList->8 + v114) = v119;
        v113 = v143 + 1;
        v143 = v113;
        v115 += 2LL;
        v114 += 32LL;
        v112 = v135;
      }
      while ( v113 < v75 );
      v7 = v174;
      Pool2 = v158;
    }
    v192.FlipInterval = *v175;
    v192.Flags.Value ^= (*(_WORD *)&v192.Flags.0 ^ (unsigned __int16)(LODWORD(v7->Count) >> 11)) & 0x1700;
    v192.NumSrcAllocations = v75;
    Ptr = 0LL;
    if ( !*((_BYTE *)v140 + 2874) )
    {
      Ptr = v31[23].Ptr;
    }
    v121 = ADAPTER_RENDER::DdiPresent((ADAPTER_RENDER *)v19, Ptr, &v192);
    v94 = (const struct DXGADAPTER *)v197;
    if ( v121 < 0 )
    {
      if ( v197 != v198 && v197 )
      {
        ExFreePoolWithTag(v197, 0);
      }
      goto LABEL_225;
    }
    if ( v197 != v198 && v197 )
    {
      ExFreePoolWithTag(v197, 0);
    }
LABEL_218:
    if ( v149 && (v7->Count & 0x1000000) != 0 )
    {
      v176 = 0LL;
      if ( *((int *)v140 + 705) < 2500
        || (v122 = ReadPresentDirtyRectsData(v94, v137, (const struct CIFlipPresentHistoryTokenData *)v136, &v176),
            v122 >= 0) )
      {
        v7[4].Count = (ULONG_PTR)v176;
      }
      else
      {
        v123 = v122;
        WdLogSingleEntry1(2LL, v122);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to read dirty rects data. Returning 0x%I64x",
          v123,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    goto LABEL_225;
  }
  v121 = v138;
LABEL_225:
  if ( v121 < 0 )
  {
    if ( v141 )
    {
      v124 = v141;
      if ( v164 )
      {
        v125 = v169;
        v126 = (char *)Pool2 - v169;
        do
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v19 + 760) + 8LL) + 424LL))(
            *(_QWORD *)(v19 + 768),
            (unsigned int)(1 << *(_DWORD *)(*(_QWORD *)v125 + 400LL)),
            *(_QWORD *)&v126[v125],
            0LL);
          v125 += 8LL;
          --v124;
        }
        while ( v124 );
      }
      else
      {
        do
        {
          (*(void (__fastcall **)(_QWORD, __int64, ULONG_PTR, _QWORD))(*(_QWORD *)(*(_QWORD *)(v19 + 760) + 8LL) + 424LL))(
            *(_QWORD *)(v19 + 768),
            1LL,
            Pool2->Count,
            0LL);
          ++Pool2;
          --v124;
        }
        while ( v124 );
      }
    }
    v127 = *p_CompositionBindingId;
    v128 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 16LL))(v136);
    v129 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 64LL))(v136);
    v130 = (*(__int64 (__fastcall **)(_QWORD *))(v136[0] + 104LL))(v136);
    WdLogSingleEntry5(8LL, (__int64)v159, v130, v129, v128, v127);
    LOBYTE(v131) = 1;
    (*(void (__fastcall **)(_QWORD *, __int64))(v136[0] + 232LL))(v136, v131);
    LODWORD(v7->Count) &= ~0x1000000u;
    v121 = 0;
  }
  PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64)v195);
  if ( P != v180 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v181 = 0;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v144);
  CIFlipPresentHistoryToken::~CIFlipPresentHistoryToken((CIFlipPresentHistoryToken *)v136);
  return (unsigned int)v121;
}
