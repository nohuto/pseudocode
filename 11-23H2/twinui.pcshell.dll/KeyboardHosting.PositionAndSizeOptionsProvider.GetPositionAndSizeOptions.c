/*
 * XREFs of ?GetPositionAndSizeOptions@PositionAndSizeOptionsProvider@KeyboardHosting@@UEAAJURect@Foundation@Windows@@00_NPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@45@@Z
 * Callers:
 *     ?GetPositionAndSizeOptions@TabTipAdapterPolicy@KeyboardHosting@@AEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$ComPtr@V?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@AEBV012@@Z
 *     ??0?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@QEAA@AEBUCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@Upermission@01234@@Z
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddOptionsRelativeToInside@@YAJW4CoreKeyboardPositionType@Core@Text@Internal@UI@Windows@@AEBURect@Foundation@6@AEBUMonitorInformation@KeyboardHosting@@AEBUKeyboardSize@KeyboardHosting@@_NV?$ComPtr@V?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?GetDefaultKeyboardSize@PositionAndSizeOptionsHelper@KeyboardHosting@@QEAA?AUKeyboardSize@2@PEAUHMONITOR__@@URect@Foundation@Windows@@W4DEVICE_SCALE_FACTOR@@_NNPEAN@Z
 *     ?GetPositionAndSizeOptionsHub@PositionAndSizeOptionsProvider@KeyboardHosting@@AEAAJURect@Foundation@Windows@@00_NPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@45@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::PositionAndSizeOptionsProvider::GetPositionAndSizeOptions(
        __int64 a1,
        __int128 *a2,
        float *a3,
        __int64 a4,
        char a5,
        __int64 a6)
{
  int PositionAndSizeOptionsHub; // eax
  unsigned int v11; // ebx
  void *v12; // rax
  __int64 v13; // rdi
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 *v16; // rax
  __int64 *v17; // rax
  int v18; // ebx
  int v19; // r12d
  unsigned int v20; // r13d
  float *v21; // rdi
  float v22; // xmm3_4
  float v23; // xmm1_4
  float v24; // xmm0_4
  float v25; // xmm7_4
  float v26; // xmm0_4
  float v27; // xmm2_4
  float v28; // xmm6_4
  float v29; // xmm1_4
  float v30; // xmm0_4
  __int64 v31; // rax
  __int128 v32; // xmm8
  __int128 v33; // xmm10
  __int128 v34; // xmm11
  __int64 v35; // xmm9_8
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rax
  float v39; // xmm1_4
  float v40; // xmm2_4
  float v41; // xmm4_4
  float v42; // xmm0_4
  float v43; // xmm3_4
  float v44; // xmm0_4
  float v45; // xmm1_4
  float v46; // xmm2_4
  __int128 v47; // xmm6
  __int128 v48; // xmm7
  __int128 v49; // xmm12
  __int64 v50; // rax
  __int64 v51; // rax
  __int32 v52; // ecx
  unsigned int v53; // eax
  __int32 v54; // eax
  __int32 v55; // eax
  __int64 v56; // rax
  float v57; // xmm6_4
  int v58; // edi
  float v59; // xmm1_4
  float v60; // xmm0_4
  float v61; // xmm0_4
  float v62; // xmm2_4
  float v63; // xmm1_4
  float v64; // xmm0_4
  __int64 v65; // rax
  float v66; // xmm1_4
  float v67; // xmm0_4
  float v68; // xmm0_4
  float v69; // xmm2_4
  float v70; // xmm1_4
  float v71; // xmm0_4
  __int64 v72; // rax
  __int128 v73; // xmm6
  __int128 v74; // xmm8
  __int128 v75; // xmm9
  __int64 v76; // xmm7_8
  __int64 v77; // rax
  float v78; // xmm1_4
  float v79; // xmm0_4
  __int64 *v80; // rax
  __int64 v81; // rbx
  __int64 *v82; // rax
  float v83; // xmm0_4
  float v84; // xmm1_4
  __int64 *v85; // rax
  __int64 *v86; // rax
  __int64 *v88; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v89; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v90; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v91; // [rsp+68h] [rbp-A0h] BYREF
  __m256i v92; // [rsp+78h] [rbp-90h]
  __int64 v93; // [rsp+98h] [rbp-70h]
  __int64 v94; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v95; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v96; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v97; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v98; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v99; // [rsp+E8h] [rbp-20h]
  __m256i v100; // [rsp+F8h] [rbp-10h]
  __int64 v101; // [rsp+118h] [rbp+10h]
  __int128 v102; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  *(_QWORD *)&v96 = a2;
  *(_QWORD *)&v97 = a6;
  if ( !IsPPIEdition() )
  {
    v88 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v88);
    v88 = 0LL;
    v11 = 0;
    v89 = 0LL;
    v12 = operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
    v90 = (__int64)v12;
    v13 = 0LL;
    if ( v12 )
    {
      v13 = Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>((__int64)v12);
      v89 = v13;
      v90 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v90);
    if ( v13 )
    {
      v89 = 0LL;
      v88 = (__int64 *)v13;
    }
    else
    {
      v11 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v89);
    if ( (v11 & 0x80000000) != 0 )
    {
      v14 = v11;
      v15 = 323LL;
LABEL_80:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\positionandsizeoptionsprovider.cpp",
        (const char *)v14);
LABEL_82:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v88);
      return v11;
    }
    v102 = *(_OWORD *)(a1 + 208);
    v90 = a1 + 200;
    KeyboardHosting::PositionAndSizeOptionsHelper::GetDefaultKeyboardSize(
      a1 + 16,
      &v89,
      *(HMONITOR *)(a1 + 200),
      (__int64)&v102,
      *(_DWORD *)(a1 + 240),
      *(_BYTE *)(a1 + 304),
      *(double *)(a1 + 312),
      (double *)(a1 + 296));
    v102 = *(_OWORD *)(a1 + 48);
    KeyboardHosting::PositionAndSizeOptionsHelper::GetDefaultKeyboardSize(
      a1 + 16,
      &v95,
      *(HMONITOR *)(a1 + 40),
      (__int64)&v102,
      *(_DWORD *)(a1 + 80),
      *(_BYTE *)(a1 + 304),
      *(double *)(a1 + 312),
      (double *)(a1 + 280));
    v16 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>(
            &v94,
            (__int64 *)&v88);
    v102 = *(_OWORD *)(a1 + 260);
    AddOptionsRelativeToInside(1, (__int64)&v102, a1 + 200, (unsigned int *)&v89, 0, v16);
    v17 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>(
            &v94,
            (__int64 *)&v88);
    v102 = *(_OWORD *)(a1 + 100);
    AddOptionsRelativeToInside(1, (__int64)&v102, a1 + 40, (unsigned int *)&v95, 1, v17);
    v95 = (unsigned int)(int)*(float *)(a1 + 268);
    v18 = (int)*(float *)(a1 + 272);
    *(_QWORD *)&v102 = (unsigned int)v18;
    v19 = (int)*(float *)(a1 + 136);
    v20 = (int)*(float *)(a1 + 140);
    v98 = *(_OWORD *)(a1 + 128);
    KeyboardHosting::PositionAndSizeOptionsHelper::GetDefaultKeyboardSize(
      a1 + 16,
      &v94,
      *(HMONITOR *)(a1 + 120),
      (__int64)&v98,
      *(_DWORD *)(a1 + 160),
      *(_BYTE *)(a1 + 304),
      *(double *)(a1 + 312),
      (double *)(a1 + 288));
    WORD5(v99) = 0;
    v100.m256i_i32[4] = 0;
    HIDWORD(v101) = 0;
    *(_QWORD *)&v99 = 0x200000002LL;
    v100.m256i_i64[0] = __PAIR64__(HIDWORD(v89), v95);
    HIDWORD(v99) = v18;
    v100.m256i_i64[1] = (unsigned int)v89;
    v21 = (float *)v96;
    v22 = *(float *)(v96 + 4) + *(float *)(v96 + 12);
    v23 = *(float *)(a1 + 208);
    v24 = *(float *)v96 - v23;
    v25 = (float)(int)v95;
    if ( (float)(int)v95 <= v24 )
    {
      v24 = (float)(int)v95;
    }
    v100.m256i_i32[5] = (int)v24;
    v26 = *(float *)(a1 + 212);
    v27 = v22 - v26;
    v28 = (float)v18;
    if ( (float)v18 <= (float)(v22 - v26) )
    {
      v27 = (float)v18;
    }
    v100.m256i_i32[6] = (int)v27;
    v29 = (float)(v23 + *(float *)(a1 + 216)) - *(float *)v96;
    if ( v25 <= v29 )
    {
      v29 = (float)(int)v95;
    }
    v100.m256i_i32[7] = (int)v29;
    v30 = (float)(v26 + *(float *)(a1 + 220)) - v22;
    if ( v28 <= v30 )
    {
      v30 = (float)v18;
    }
    LODWORD(v101) = (int)v30;
    WORD4(v99) = 0;
    v31 = *v88;
    v32 = v99;
    v91 = v99;
    v33 = *(_OWORD *)v100.m256i_i8;
    v92 = v100;
    v34 = *(_OWORD *)&v100.m256i_u64[2];
    v35 = v101;
    v93 = v101;
    v36 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v31 + 104))(v88, &v91);
    v11 = v36;
    if ( v36 >= 0 )
    {
      v91 = v32;
      DWORD1(v91) = 1;
      v37 = *v88;
      *(_OWORD *)v92.m256i_i8 = v33;
      *(_OWORD *)&v92.m256i_u64[2] = v34;
      v93 = v35;
      v36 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v37 + 104))(v88, &v91);
      v11 = v36;
      if ( v36 >= 0 )
      {
        v91 = v32;
        LODWORD(v91) = 6;
        v38 = *v88;
        *(_OWORD *)v92.m256i_i8 = v33;
        *(_OWORD *)&v92.m256i_u64[2] = v34;
        v93 = v35;
        v36 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v38 + 104))(v88, &v91);
        v11 = v36;
        if ( v36 >= 0 )
        {
          v39 = *(float *)(a1 + 216);
          v40 = *(float *)(a1 + 220);
          v99 = v32;
          v100.m256i_i32[3] = HIDWORD(v33);
          *(_OWORD *)&v100.m256i_u64[2] = v34;
          v101 = v35;
          v100.m256i_i32[0] = v95;
          HIDWORD(v99) = v102;
          v100.m256i_i32[2] = (int)(float)(v39 * 0.5);
          v100.m256i_i32[1] = (int)v40;
          v41 = *(float *)(a1 + 208);
          v42 = *v21 - v41;
          if ( v25 <= v42 )
          {
            v42 = v25;
          }
          v100.m256i_i32[5] = (int)v42;
          v43 = *(float *)(a1 + 212);
          v44 = v21[1] - v43;
          if ( v28 <= v44 )
          {
            v44 = v28;
          }
          v100.m256i_i32[6] = (int)v44;
          v45 = (float)(v39 + v41) - *v21;
          if ( v25 <= v45 )
          {
            v45 = v25;
          }
          v100.m256i_i32[7] = (int)v45;
          v46 = (float)(v40 + v43) - v21[1];
          if ( v28 <= v46 )
          {
            v46 = v28;
          }
          LODWORD(v101) = (int)v46;
          v47 = v99;
          v91 = v99;
          v48 = *(_OWORD *)v100.m256i_i8;
          v49 = *(_OWORD *)&v100.m256i_u64[2];
          DWORD1(v91) = 4;
          v50 = *v88;
          v92 = v100;
          v93 = v101;
          v36 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v50 + 104))(v88, &v91);
          v11 = v36;
          if ( v36 >= 0 )
          {
            v91 = v47;
            DWORD1(v91) = 8;
            v51 = *v88;
            *(_OWORD *)v92.m256i_i8 = v48;
            *(_OWORD *)&v92.m256i_u64[2] = v49;
            v93 = v101;
            v36 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v51 + 104))(v88, &v91);
            v11 = v36;
            if ( v36 >= 0 )
            {
              *(_OWORD *)&v100.m256i_u64[2] = 0LL;
              v101 = 0LL;
              LODWORD(v99) = 2;
              *(_QWORD *)((char *)&v99 + 4) = 2LL;
              v100.m256i_i64[0] = __PAIR64__(HIDWORD(v94), v19);
              HIDWORD(v99) = v20;
              v100.m256i_i64[1] = (unsigned int)v94;
              v52 = v19;
              v53 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
              if ( v53 < v19 )
              {
                v52 = v53;
              }
              v100.m256i_i32[5] = v52;
              v54 = v20;
              if ( v100.m256i_i32[6] < v20 )
              {
                v54 = v100.m256i_i32[6];
              }
              v100.m256i_i32[6] = v54;
              v55 = v19;
              if ( v100.m256i_i32[7] < (unsigned int)v19 )
              {
                v55 = v100.m256i_i32[7];
              }
              v100.m256i_i32[7] = v55;
              if ( (unsigned int)v101 < v20 )
              {
                v20 = v101;
              }
              LODWORD(v101) = v20;
              WORD4(v99) = 257;
              v56 = *v88;
              v91 = v99;
              v92 = v100;
              v93 = v101;
              v36 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v56 + 104))(v88, &v91);
              v11 = v36;
              if ( v36 >= 0 )
              {
                if ( a5 )
                {
                  v99 = v32;
                  *(_OWORD *)v100.m256i_i8 = v33;
                  *(_OWORD *)&v100.m256i_u64[2] = v34;
                  v101 = v35;
                  v57 = a3[3] + a3[1];
                  DWORD1(v99) = 6;
                  v58 = (int)a3[2];
                  v100.m256i_i32[2] = v58;
                  v100.m256i_i32[0] = v58;
                  v100.m256i_i32[4] = v58;
                  v59 = *(float *)(a1 + 208);
                  v60 = *a3 - v59;
                  if ( (float)v58 <= v60 )
                  {
                    v60 = (float)v58;
                  }
                  v100.m256i_i32[5] = (int)v60;
                  v61 = *(float *)(a1 + 212);
                  v62 = v57 - v61;
                  if ( (float)SHIDWORD(v99) <= (float)(v57 - v61) )
                  {
                    v62 = (float)SHIDWORD(v99);
                  }
                  v100.m256i_i32[6] = (int)v62;
                  v63 = (float)(v59 + *(float *)(a1 + 216)) - *a3;
                  if ( (float)v58 <= v63 )
                  {
                    v63 = (float)v58;
                  }
                  v100.m256i_i32[7] = (int)v63;
                  v64 = (float)(v61 + *(float *)(a1 + 220)) - v57;
                  if ( (float)SHIDWORD(v99) <= v64 )
                  {
                    v64 = (float)SHIDWORD(v99);
                  }
                  LODWORD(v101) = (int)v64;
                  v65 = *v88;
                  v91 = v99;
                  v92 = v100;
                  v93 = v101;
                  v36 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v65 + 104))(v88, &v91);
                  v11 = v36;
                  if ( v36 < 0 )
                  {
                    v15 = 447LL;
                    goto LABEL_79;
                  }
                  v99 = v32;
                  *(_OWORD *)v100.m256i_i8 = v33;
                  *(_OWORD *)&v100.m256i_u64[2] = v34;
                  v101 = v35;
                  DWORD1(v99) = 6;
                  v100.m256i_i32[2] = v58;
                  v100.m256i_i32[0] = v19;
                  v66 = *(float *)(a1 + 208);
                  v67 = *a3 - v66;
                  if ( (float)v19 <= v67 )
                  {
                    v67 = (float)v19;
                  }
                  v100.m256i_i32[5] = (int)v67;
                  v68 = *(float *)(a1 + 212);
                  v69 = v57 - v68;
                  if ( (float)SHIDWORD(v99) <= (float)(v57 - v68) )
                  {
                    v69 = (float)SHIDWORD(v99);
                  }
                  v100.m256i_i32[6] = (int)v69;
                  v70 = (float)(v66 + *(float *)(a1 + 216)) - *a3;
                  if ( (float)v19 <= v70 )
                  {
                    v70 = (float)v19;
                  }
                  v100.m256i_i32[7] = (int)v70;
                  v71 = (float)(v68 + *(float *)(a1 + 220)) - v57;
                  if ( (float)SHIDWORD(v99) <= v71 )
                  {
                    v71 = (float)SHIDWORD(v99);
                  }
                  LODWORD(v101) = (int)v71;
                  v72 = *v88;
                  v73 = v99;
                  v91 = v99;
                  v74 = *(_OWORD *)v100.m256i_i8;
                  v92 = v100;
                  v75 = *(_OWORD *)&v100.m256i_u64[2];
                  v76 = v101;
                  v93 = v101;
                  v36 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v72 + 104))(v88, &v91);
                  v11 = v36;
                  if ( v36 < 0 )
                  {
                    v15 = 459LL;
                    goto LABEL_79;
                  }
                  v91 = v73;
                  WORD4(v91) = 257;
                  v77 = *v88;
                  *(_OWORD *)v92.m256i_i8 = v74;
                  *(_OWORD *)&v92.m256i_u64[2] = v75;
                  v93 = v76;
                  v36 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v77 + 104))(v88, &v91);
                  v11 = v36;
                  if ( v36 < 0 )
                  {
                    v15 = 466LL;
                    goto LABEL_79;
                  }
                }
                v78 = a3[2];
                if ( v78 <= 0.0 || (v79 = a3[3], v79 <= 0.0) )
                {
                  v81 = v90;
                }
                else
                {
                  LODWORD(v89) = (int)v78;
                  HIDWORD(v89) = (int)v79;
                  v80 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>(
                          (__int64 *)&v102,
                          (__int64 *)&v88);
                  v81 = v90;
                  AddOptionsRelativeToInside(3, (__int64)a3, v90, (unsigned int *)&v89, 0, v80);
                  v82 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>(
                          (__int64 *)&v102,
                          (__int64 *)&v88);
                  AddOptionsRelativeToInside(3, (__int64)a3, v81, (unsigned int *)&v89, 1, v82);
                }
                v83 = *(float *)(a4 + 8);
                if ( v83 > 0.0 )
                {
                  v84 = *(float *)(a4 + 12);
                  if ( v84 > 0.0 )
                  {
                    LODWORD(v90) = (int)v83;
                    HIDWORD(v90) = (int)v84;
                    v85 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>(
                            (__int64 *)&v102,
                            (__int64 *)&v88);
                    AddOptionsRelativeToInside(5, a4, v81, (unsigned int *)&v90, 0, v85);
                    v86 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>>(
                            (__int64 *)&v102,
                            (__int64 *)&v88);
                    AddOptionsRelativeToInside(5, a4, v81, (unsigned int *)&v90, 1, v86);
                  }
                }
                v36 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v88 + 64))(v88, v97);
                v11 = v36;
                if ( v36 >= 0 )
                {
                  v11 = 0;
                  goto LABEL_82;
                }
                v15 = 485LL;
                goto LABEL_79;
              }
              v15 = 430LL;
            }
            else
            {
              v15 = 414LL;
            }
          }
          else
          {
            v15 = 410LL;
          }
        }
        else
        {
          v15 = 391LL;
        }
      }
      else
      {
        v15 = 384LL;
      }
    }
    else
    {
      v15 = 380LL;
    }
LABEL_79:
    v14 = (unsigned int)v36;
    goto LABEL_80;
  }
  v97 = *(_OWORD *)a4;
  v102 = *(_OWORD *)a3;
  v96 = *a2;
  PositionAndSizeOptionsHub = KeyboardHosting::PositionAndSizeOptionsProvider::GetPositionAndSizeOptionsHub(
                                a1,
                                (__int64)&v96,
                                (float *)&v102,
                                (__int64)&v97,
                                a5,
                                a6);
  v11 = PositionAndSizeOptionsHub;
  if ( PositionAndSizeOptionsHub < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      319LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\positionandsizeoptionsprovider.cpp",
      (const char *)(unsigned int)PositionAndSizeOptionsHub);
  }
  return v11;
}
