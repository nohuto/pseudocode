/*
 * XREFs of HUBMISC_PrepareEndpointAndInterfaceListsForConfiguringDeviceOnSelectConfiguration
 * Callers:
 *     HUBDSM_PreparingEndpointAndInterfaceListsOnSelectConfiguration
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     HUBDESC_ParseConfigurationDescriptor
 *     HUBPDO_GetUSBDErrorFromNTStatus
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Dq
 */

__int64 __fastcall HUBMISC_PrepareEndpointAndInterfaceListsForConfiguringDeviceOnSelectConfiguration(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rsi
  unsigned __int16 *v4; // r13
  KIRQL v5; // al
  __int64 v6; // r14
  size_t v7; // r15
  int v8; // ebx
  USHORT v9; // r9
  ULONG v10; // r8d
  _QWORD *v11; // r14
  _QWORD **v12; // rdi
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // r12
  unsigned __int16 *v16; // rbx
  unsigned __int8 *v17; // r10
  unsigned __int64 v18; // rcx
  int v19; // r12d
  __int64 v20; // rax
  unsigned __int16 *v21; // r15
  int v22; // r9d
  int v23; // r8d
  unsigned __int8 *v24; // rax
  unsigned __int8 *v25; // r14
  _DWORD *v26; // rcx
  unsigned int v27; // edx
  __int64 v28; // r8
  int v29; // r12d
  char *v30; // rbx
  size_t v31; // r12
  _QWORD *v32; // rdx
  _QWORD *v33; // rax
  _QWORD *v34; // rcx
  unsigned int *v35; // rcx
  unsigned __int8 *v36; // rbx
  _DWORD *v37; // r14
  unsigned int v38; // eax
  unsigned __int64 v39; // r12
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r9
  _BYTE *v43; // rax
  USHORT v44; // r9
  __int64 v45; // rax
  int v46; // r8d
  int v47; // eax
  unsigned __int16 v48; // r8
  char v49; // cl
  __int64 v50; // rax
  __int64 v51; // r8
  unsigned __int16 v52; // cx
  unsigned int v53; // r9d
  int v54; // edx
  __int64 v55; // r10
  _QWORD **v56; // r10
  _QWORD *i; // rax
  unsigned int v58; // r11d
  unsigned int v59; // r9d
  _QWORD *v60; // r8
  _QWORD *v61; // rdx
  __int64 v62; // r14
  __int64 v63; // rdx
  unsigned __int16 v64; // cx
  __int64 v65; // r8
  _QWORD *k; // rax
  unsigned int v67; // r15d
  __int64 v68; // r9
  __int64 v69; // r11
  unsigned __int16 *v70; // rbx
  char v71; // r11
  _QWORD *v72; // r10
  __int64 v73; // r14
  unsigned int v74; // eax
  void *v75; // rcx
  void *v76; // rcx
  void *v77; // rcx
  PVOID Pool2; // rax
  PVOID v79; // rax
  PVOID v80; // rax
  void *v81; // rcx
  void *v82; // rcx
  void *v83; // rcx
  __int64 v84; // rcx
  _QWORD *v85; // rcx
  __int64 v86; // r8
  unsigned int j; // r9d
  int v88; // ecx
  __int64 v89; // rcx
  int MessageGuid; // [rsp+28h] [rbp-E0h]
  char v92[8]; // [rsp+30h] [rbp-D8h]
  PVOID AutoLogContext; // [rsp+48h] [rbp-C0h]
  char v94; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v95; // [rsp+5Ch] [rbp-ACh]
  unsigned __int16 v96; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 v97; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v98; // [rsp+68h] [rbp-A0h] BYREF
  void *v99; // [rsp+70h] [rbp-98h] BYREF
  __int64 v100; // [rsp+78h] [rbp-90h]
  int v101[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v102; // [rsp+88h] [rbp-80h] BYREF
  unsigned int *v103; // [rsp+98h] [rbp-70h]
  unsigned __int8 *v104; // [rsp+A0h] [rbp-68h]
  _QWORD *v105; // [rsp+A8h] [rbp-60h]
  __int64 v106; // [rsp+B0h] [rbp-58h]
  __int128 v107; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v108; // [rsp+C8h] [rbp-40h]
  __int64 v109; // [rsp+D0h] [rbp-38h]
  __int128 v110; // [rsp+D8h] [rbp-30h]
  __int64 v111; // [rsp+E8h] [rbp-20h]
  unsigned __int16 *v112; // [rsp+F0h] [rbp-18h]
  unsigned __int64 v113; // [rsp+F8h] [rbp-10h]
  _OWORD v114[2]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v115; // [rsp+120h] [rbp+18h]

  v1 = *(_QWORD *)(a1 + 464);
  v2 = 0LL;
  DWORD1(v107) = 0;
  v115 = 0LL;
  *(_DWORD *)(a1 + 112) = 0;
  memset(v114, 0, sizeof(v114));
  LOWORD(v114[0]) = 40;
  *(_QWORD *)v101 = 0LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    v1,
    v114);
  v4 = (unsigned __int16 *)*((_QWORD *)&v114[0] + 1);
  v106 = *((_QWORD *)&v114[0] + 1);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 40));
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1644), 0xFFFFFFEF);
  v6 = a1 + 48;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1644), 0xFFFF7FFF);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 40), v5);
  v111 = 0LL;
  v108 = 0LL;
  v107 = 0LL;
  v109 = 0x100000001LL;
  v110 = 0LL;
  LODWORD(v107) = 56;
  v7 = *(unsigned __int16 *)(*((_QWORD *)v4 + 3) + 2LL);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, size_t, int *, __int64))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v107,
         (unsigned int)ExDefaultNonPagedPoolType,
         1681082453LL,
         v7 + 39,
         v101,
         a1 + 48);
  if ( v8 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_5;
    }
    v9 = 31;
    v10 = 5;
LABEL_4:
    *(_DWORD *)v92 = v8;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      v10,
      v9,
      &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
      *(_QWORD *)v92);
    goto LABEL_5;
  }
  v15 = *(_QWORD **)v6;
  v105 = v15;
  *v15 = *(_QWORD *)v101;
  memmove((void *)(*(_QWORD *)v6 + 32LL), *((const void **)v4 + 3), v7);
  LODWORD(v100) = 0;
  v15[3] = v15 + 2;
  v16 = v4 + 20;
  v15[2] = v15 + 2;
  v17 = (unsigned __int8 *)(v15 + 4);
  v18 = (unsigned __int64)v4 + *v4;
  v104 = (unsigned __int8 *)(v15 + 4);
  v113 = v18;
  v19 = 0;
  if ( (unsigned __int64)(v4 + 21) < v18 )
  {
    while ( 1 )
    {
      v20 = *(_QWORD *)(a1 + 8);
      v102 = 0LL;
      v99 = 0LL;
      v21 = v16;
      v22 = *((unsigned __int8 *)v16 + 3);
      v23 = *((unsigned __int8 *)v16 + 2);
      AutoLogContext = *(PVOID *)(v20 + 1432);
      v94 = 0;
      v24 = HUBDESC_ParseConfigurationDescriptor((__int64)v17, v17, v23, v22, -1, -1, -1, &v94, AutoLogContext);
      v25 = v24;
      if ( !v24 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_109;
        }
        v44 = 32;
        goto LABEL_108;
      }
      v26 = *(_DWORD **)(a1 + 2456);
      if ( v26 )
      {
        v27 = 0;
        if ( *v26 )
        {
          while ( *((_BYTE *)v26 + 2 * v27 + 5) != v24[3] || *((_BYTE *)v26 + 2 * v27 + 4) != v24[2] )
          {
            if ( ++v27 >= *v26 )
            {
              goto LABEL_22;
            }
          }
          _InterlockedOr((volatile signed __int32 *)(a1 + 1644), 0x8000u);
        }
      }
LABEL_22:
      v28 = (unsigned int)ExDefaultNonPagedPoolType;
      *((_DWORD *)v16 + 4) = v24[4];
      v29 = v24[4] + v19;
      v103 = (unsigned int *)(v16 + 8);
      v30 = (char *)v16 + *v16;
      LODWORD(v100) = v29;
      v112 = (unsigned __int16 *)v30;
      v111 = 0LL;
      v108 = 0LL;
      v109 = 0x100000001LL;
      v107 = 0LL;
      v110 = 0LL;
      LODWORD(v107) = 56;
      v31 = 80LL * *v103 + 40;
      v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64, __int64, size_t, __int64 *, void **))(WdfFunctions_01015 + 1536))(
             WdfDriverGlobals,
             &v107,
             v28,
             1681082453LL,
             v31,
             &v102,
             &v99);
      if ( v8 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_5;
        }
        v9 = 33;
        v10 = 2;
        goto LABEL_4;
      }
      *((_QWORD *)v21 + 1) = v99;
      memset(v99, 0, v31);
      *(_QWORD *)v99 = v102;
      *((_QWORD *)v99 + 4) = v25;
      *((_DWORD *)v99 + 6) = v25[4];
      if ( v94 == 1 )
      {
        _InterlockedOr((volatile signed __int32 *)v99 + 7, 1u);
        _InterlockedOr((volatile signed __int32 *)v99 + 7, 2u);
      }
      v32 = v105 + 2;
      v33 = (char *)v99 + 8;
      v34 = (_QWORD *)v105[3];
      if ( (_QWORD *)*v34 != v105 + 2 )
      {
LABEL_170:
        __fastfail(3u);
      }
      v17 = v104;
      *((_QWORD *)v99 + 2) = v34;
      *v33 = v32;
      *v34 = v33;
      v35 = v103;
      v32[1] = v33;
      *((_BYTE *)v21 + 4) = v25[5];
      *((_BYTE *)v21 + 5) = v25[6];
      *((_BYTE *)v21 + 6) = v25[7];
      v36 = &v25[*v25];
      v37 = v99;
      v38 = 0;
      v39 = (unsigned __int64)&v17[*(unsigned __int16 *)(*(_QWORD *)(v106 + 24) + 2LL)];
      v95 = 0;
      if ( *v35 )
      {
        break;
      }
LABEL_90:
      v16 = v112;
      if ( (unsigned __int64)(v112 + 1) >= v113 )
      {
        goto LABEL_110;
      }
      v19 = v100;
    }
    while ( 1 )
    {
      if ( (unsigned __int64)v36 >= v39 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_109;
        }
        v44 = 22;
        goto LABEL_108;
      }
      v40 = v38;
      v41 = 10LL * v38;
      v42 = 3LL * v38;
      v37[2 * v41 + 16] = *(_DWORD *)&v21[12 * v38 + 22];
      v43 = v36 + 1;
      v37[2 * v41 + 12] = 1;
      if ( (unsigned __int64)(v36 + 1) >= v39 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_109;
        }
        v44 = 23;
LABEL_108:
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          v44,
          &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids);
        goto LABEL_109;
      }
      while ( *v43 != 5 )
      {
        v45 = *v36;
        if ( !(_BYTE)v45 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_109;
          }
          v44 = 24;
          goto LABEL_108;
        }
        v36 += v45;
        if ( (unsigned __int64)v36 >= v39 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_109;
          }
          v44 = 25;
          goto LABEL_108;
        }
        v43 = v36 + 1;
        if ( (unsigned __int64)(v36 + 1) >= v39 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_109;
          }
          v44 = 26;
          goto LABEL_108;
        }
      }
      if ( (unsigned __int64)(v36 + 7) > v39 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_109;
        }
        v44 = 28;
        goto LABEL_108;
      }
      if ( (*(_DWORD *)&v21[12 * v40 + 22] & 1) != 0 )
      {
        *((_WORD *)v36 + 2) = v21[12 * v40 + 12];
      }
      v46 = *(_DWORD *)&v21[12 * v40 + 22] & 0xF0;
      if ( v46 == 16 )
      {
        v37[20 * v40 + 28] = 1;
      }
      else if ( v46 == 32 )
      {
        v37[20 * v40 + 28] = 2;
      }
      else
      {
        v47 = 3;
        if ( v46 != 48 )
        {
          v47 = 0;
        }
        v37[20 * v40 + 28] = v47;
      }
      *(_QWORD *)&v37[20 * v40 + 18] = v36;
      v37[20 * v40 + 20] = v39 - (_DWORD)v36;
      if ( *(_WORD *)(a1 + 1998) >= 0x250u )
      {
        v48 = *((_WORD *)v36 + 2);
      }
      else
      {
        v48 = (*((_WORD *)v36 + 2) & 0x7FF) * (((*((_WORD *)v36 + 2) >> 11) & 3) + 1);
      }
      v21[4 * v42 + 12] = v48;
      v49 = 6;
      if ( v36[6] < 6u )
      {
        v49 = v36[6];
      }
      HIBYTE(v21[4 * v42 + 13]) = v49;
      LOBYTE(v21[4 * v42 + 13]) = v36[2];
      if ( (v36[3] & 3) != 0 )
      {
        switch ( v36[3] & 3 )
        {
          case 1:
            *(_DWORD *)&v21[4 * v42 + 14] = 1;
            break;
          case 2:
            *(_DWORD *)&v21[4 * v42 + 14] = 2;
            break;
          case 3:
            *(_DWORD *)&v21[4 * v42 + 14] = 3;
            break;
        }
      }
      else
      {
        *(_DWORD *)&v21[4 * v42 + 14] = 0;
      }
      if ( !v48 )
      {
        _InterlockedOr(&v37[20 * v95 + 13], 1u);
      }
      v50 = *v36;
      if ( !(_BYTE)v50 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_109;
        }
        v44 = 29;
        goto LABEL_108;
      }
      v36 += v50;
      if ( (unsigned __int64)v36 >= v39 || (unsigned __int64)(v36 + 1) >= v39 )
      {
        goto LABEL_88;
      }
      if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
        || (unsigned __int16)(*(_WORD *)(a1 + 1998) - 544) > 0xDFu
        || v36[1] != 18 )
      {
        break;
      }
      if ( *v36 && (unsigned __int64)(v36 + 8) <= v39 )
      {
        v51 = v95;
        *(_QWORD *)&v37[20 * v95 + 26] = v36;
        *(_DWORD *)&v21[12 * v51 + 20] = *((_DWORD *)v36 + 1);
        v52 = *((_WORD *)v36 + 2);
        v21[12 * v51 + 12] = v52;
        if ( v52 )
        {
          _InterlockedAnd(&v37[20 * v51 + 13], 0xFFFFFFFE);
        }
        goto LABEL_71;
      }
LABEL_88:
      v38 = v95 + 1;
      v95 = v38;
      if ( v38 >= *v103 )
      {
        v17 = v104;
        goto LABEL_90;
      }
    }
    LODWORD(v51) = v95;
LABEL_71:
    if ( v36[1] == 48 )
    {
      if ( *v36 )
      {
        if ( (unsigned __int64)(v36 + 6) <= v39 )
        {
          *(_QWORD *)&v37[20 * (unsigned int)v51 + 22] = v36;
          if ( (*(_BYTE *)(*(_QWORD *)&v37[20 * (unsigned int)v51 + 18] + 3LL) & 3) == 1 )
          {
            if ( (v37[20 * (unsigned int)v51 + 13] & 1) == 0 )
            {
              v21[12 * (unsigned int)v51 + 12] = *((_WORD *)v36 + 2);
            }
            if ( (v36[3] & 0x80u) != 0 )
            {
              v36 += *v36;
              if ( (unsigned __int64)v36 < v39 && (unsigned __int64)(v36 + 1) < v39 && v36[1] == 49 )
              {
                if ( *v36 )
                {
                  if ( (unsigned __int64)(v36 + 8) <= v39 )
                  {
                    *(_QWORD *)&v37[20 * (unsigned int)v51 + 24] = v36;
                    if ( (v37[20 * (unsigned int)v51 + 13] & 1) == 0 )
                    {
                      v53 = *((_DWORD *)v36 + 1);
                      if ( v53 > 0xFFFF )
                      {
                        v54 = *(_DWORD *)&v21[12 * (unsigned int)v51 + 22];
                        if ( (v54 & 0x100) != 0 )
                        {
                          *(_DWORD *)&v21[12 * (unsigned int)v51 + 20] = v53;
                          *(_DWORD *)&v21[12 * (unsigned int)v51 + 22] = v54 | 0x10000;
                        }
                      }
                      else
                      {
                        v21[12 * (unsigned int)v51 + 12] = v53;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_88;
  }
LABEL_110:
  v55 = *(_QWORD *)(a1 + 48);
  if ( v55 )
  {
    v56 = (_QWORD **)(v55 + 16);
    for ( i = *v56; ; i = (_QWORD *)*i )
    {
      v61 = i - 1;
      if ( v56 == i )
      {
        break;
      }
      v58 = *((_DWORD *)v61 + 6);
      v59 = 0;
      if ( v58 )
      {
        v60 = v61 + 9;
        do
        {
          if ( (*(_BYTE *)(*v60 + 2LL) & 0xF) == 0 )
          {
            v8 = -1073741823;
            *(_DWORD *)(a1 + 1572) = -1072693239;
            goto LABEL_5;
          }
          ++v59;
          v60 += 10;
        }
        while ( v59 < v58 );
      }
    }
  }
  v62 = *(_QWORD *)(a1 + 48);
  v63 = 0LL;
  v96 = 0;
  v64 = 0;
  v97 = 0;
  v65 = 0LL;
  LOWORD(v98) = 0;
  if ( !v62 )
  {
LABEL_135:
    v8 = 0;
    v73 = (unsigned int)v100;
    *((_DWORD *)v105 + 2) = v100;
    v74 = *(_DWORD *)(a1 + 96);
    *(_DWORD *)(a1 + 128) = 0;
    *(_DWORD *)(a1 + 144) = 0;
    *(_DWORD *)(a1 + 112) = 0;
    if ( v74 )
    {
      if ( (unsigned int)v73 <= v74 )
      {
        goto LABEL_157;
      }
      v75 = *(void **)(a1 + 104);
      *(_DWORD *)(a1 + 96) = 0;
      if ( v75 )
      {
        ExFreePoolWithTag(v75, 'd3HU');
        *(_QWORD *)(a1 + 104) = 0LL;
      }
      v76 = *(void **)(a1 + 136);
      if ( v76 )
      {
        ExFreePoolWithTag(v76, 'd3HU');
        *(_QWORD *)(a1 + 136) = 0LL;
      }
      v77 = *(void **)(a1 + 120);
      if ( v77 )
      {
        ExFreePoolWithTag(v77, 'd3HU');
        *(_QWORD *)(a1 + 120) = 0LL;
      }
    }
    if ( *(_DWORD *)(a1 + 96) || !(_DWORD)v73 )
    {
      goto LABEL_156;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v73, 'd3HU');
    *(_QWORD *)(a1 + 104) = Pool2;
    if ( !Pool2
      || (v79 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v73, 'd3HU'), (*(_QWORD *)(a1 + 136) = v79) == 0LL)
      || (v80 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v73, 'd3HU'), (*(_QWORD *)(a1 + 120) = v80) == 0LL) )
    {
      v81 = *(void **)(a1 + 104);
      v8 = -1073741670;
      *(_DWORD *)(a1 + 96) = 0;
      if ( v81 )
      {
        ExFreePoolWithTag(v81, 'd3HU');
        *(_QWORD *)(a1 + 104) = 0LL;
      }
      v82 = *(void **)(a1 + 136);
      if ( v82 )
      {
        ExFreePoolWithTag(v82, 'd3HU');
        *(_QWORD *)(a1 + 136) = 0LL;
      }
      v83 = *(void **)(a1 + 120);
      if ( v83 )
      {
        ExFreePoolWithTag(v83, 'd3HU');
        *(_QWORD *)(a1 + 120) = 0LL;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v92 = -1073741670;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          0x1Eu,
          &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
          *(_QWORD *)v92);
      }
LABEL_156:
      if ( v8 < 0 )
      {
        goto LABEL_5;
      }
      goto LABEL_157;
    }
    *(_DWORD *)(a1 + 96) = v73;
    v8 = 0;
LABEL_157:
    v84 = *(_QWORD *)(a1 + 56);
    if ( v84 )
    {
      v85 = (_QWORD *)(v84 + 16);
      *(_DWORD *)(a1 + 144) = 0;
      *(_DWORD *)(a1 + 128) = 0;
      v86 = *v85 - 8LL;
      if ( v85 != (_QWORD *)*v85 )
      {
        do
        {
          for ( j = 0; j < *(_DWORD *)(v86 + 24); ++j )
          {
            v88 = *(_DWORD *)(v86 + 80LL * j + 48);
            if ( v88 == 4 )
            {
              *(_DWORD *)(v86 + 80LL * j + 48) = 5;
              *(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 128))++) = *(_QWORD *)(v86 + 80LL * j + 40);
            }
            else if ( v88 == 6 )
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 144))++) = *(_QWORD *)(v86 + 80LL * j + 40);
            }
          }
          v89 = *(_QWORD *)(v86 + 8);
          v86 = v89 - 8;
        }
        while ( *(_QWORD *)(a1 + 56) + 16LL != v89 );
      }
    }
    v2 = *(_QWORD *)(a1 + 48);
    goto LABEL_172;
  }
  for ( k = *(_QWORD **)(v62 + 16); ; k = (_QWORD *)*k )
  {
    v72 = k - 1;
    if ( (_QWORD *)(v62 + 16) == k )
    {
      goto LABEL_135;
    }
    v67 = 0;
    v95 = *((_DWORD *)v72 + 6);
    if ( v95 )
    {
      break;
    }
LABEL_133:
    ;
  }
  v68 = (__int64)v72 + 52;
  while ( 1 )
  {
    v69 = *(_QWORD *)(v68 + 20);
    if ( (*(_DWORD *)v68 & 1) == 0 )
    {
      break;
    }
LABEL_132:
    ++v67;
    v68 += 80LL;
    if ( v67 >= v95 )
    {
      goto LABEL_133;
    }
  }
  if ( (*(_BYTE *)(v69 + 3) & 3) != 0 )
  {
    if ( *(char *)(v69 + 2) >= 0 )
    {
      v70 = &v97;
      v63 = v64;
    }
    else
    {
      v70 = &v96;
    }
  }
  else
  {
    v70 = (unsigned __int16 *)&v98;
    v63 = (unsigned __int16)v65;
  }
  v71 = *(_BYTE *)(v69 + 2);
  LOWORD(v65) = (unsigned __int16)v65 >> (v71 & 0xF);
  if ( (v65 & 1) == 0 && (((unsigned __int16)v63 >> (v71 & 0xF)) & 1) == 0 )
  {
    *v70 = v63 | (1 << (v71 & 0xF));
    v63 = v96;
    v64 = v97;
    v65 = (unsigned __int16)v98;
    goto LABEL_132;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Dq(*(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL), v63, v65, v68, MessageGuid);
  }
LABEL_109:
  v8 = -1073741823;
  *(_DWORD *)(a1 + 1572) = -1073737984;
LABEL_5:
  *(_DWORD *)(a1 + 1568) = v8;
  if ( !*(_DWORD *)(a1 + 1572) )
  {
    *(_DWORD *)(a1 + 1572) = HUBPDO_GetUSBDErrorFromNTStatus(v8);
  }
  v11 = *(_QWORD **)(a1 + 48);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1644), 0x10u);
  if ( v11 )
  {
    v12 = (_QWORD **)(v11 + 2);
    while ( 1 )
    {
      v13 = *v12;
      if ( *v12 == v12 )
      {
        break;
      }
      if ( (_QWORD **)v13[1] != v12 )
      {
        goto LABEL_170;
      }
      v14 = (_QWORD *)*v13;
      if ( *(_QWORD **)(*v13 + 8LL) != v13 )
      {
        goto LABEL_170;
      }
      *v12 = v14;
      v14[1] = v12;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, *(v13 - 1));
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, *v11);
  }
LABEL_172:
  *(_QWORD *)(v106 + 32) = v2;
  return ((v8 >> 31) & 0xFFFFFFF4) + 4077;
}
