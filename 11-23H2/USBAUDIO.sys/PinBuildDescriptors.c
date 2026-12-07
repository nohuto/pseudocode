/*
 * XREFs of PinBuildDescriptors
 * Callers:
 *     FilterCreateFilterContext
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PinConflictingFormats
 *     PinGetCategoryForBridgePin
 *     PinGetDataFlow
 *     PinGetTerminalUnit
 */

__int64 __fastcall PinBuildDescriptors(__int64 a1, char **a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // ebx
  unsigned int v5; // r10d
  unsigned int v6; // r11d
  __int64 *v7; // r12
  unsigned int v8; // edi
  __int64 v9; // rax
  unsigned int v10; // r15d
  unsigned int v11; // r13d
  __int64 v12; // r14
  unsigned int v13; // esi
  int v14; // eax
  signed int DataFlow; // ebx
  unsigned int v16; // r8d
  unsigned int v17; // ecx
  unsigned __int64 v18; // rdx
  unsigned int v19; // r9d
  unsigned __int64 v20; // rax
  unsigned int v21; // r8d
  unsigned __int64 v22; // rax
  unsigned int v23; // edx
  unsigned __int64 v24; // rdi
  unsigned int v25; // eax
  char *Pool2; // rsi
  __int64 v27; // r9
  __int64 v28; // r11
  __int64 v29; // r14
  char *v30; // r9
  __int64 v31; // r13
  char *v32; // rdi
  char *v33; // rsi
  __int64 TerminalUnit; // rax
  __int64 v35; // rdx
  _QWORD *v36; // r9
  __int64 v37; // r10
  bool v38; // r12
  unsigned __int64 v39; // r9
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rcx
  bool v42; // al
  int v43; // edx
  _DWORD *v44; // r11
  bool v45; // zf
  int v46; // edx
  int v47; // r8d
  int v48; // r8d
  const GUID *v49; // r9
  int v50; // r10d
  __int64 *v51; // rcx
  __int64 v52; // rax
  unsigned int v53; // r15d
  unsigned int v54; // edi
  __int64 v55; // r13
  int v56; // edx
  __int64 *v57; // rcx
  __int64 v58; // rax
  __int64 v59; // r9
  char v60; // r10
  __int64 v61; // r11
  char v62; // dl
  int v63; // eax
  _UNKNOWN **v64; // rax
  int v65; // edx
  __int64 v66; // r11
  unsigned int v68; // [rsp+50h] [rbp-39h] BYREF
  int v69; // [rsp+54h] [rbp-35h] BYREF
  unsigned __int64 v70; // [rsp+58h] [rbp-31h] BYREF
  unsigned __int64 v71; // [rsp+60h] [rbp-29h] BYREF
  char *v72; // [rsp+68h] [rbp-21h] BYREF
  unsigned int v73; // [rsp+70h] [rbp-19h]
  __int64 *v74; // [rsp+78h] [rbp-11h]
  char *v75; // [rsp+80h] [rbp-9h]
  char *v76; // [rsp+88h] [rbp-1h]
  char *v77; // [rsp+90h] [rbp+7h]
  __int64 v78; // [rsp+98h] [rbp+Fh]
  unsigned int v81; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v82; // [rsp+108h] [rbp+7Fh] BYREF

  v78 = *(_QWORD *)(a1 + 16);
  v4 = 0;
  v69 = 0;
  v5 = 0;
  v81 = 0;
  v6 = 0;
  v7 = (__int64 *)(v78 + 80);
  v68 = 0;
  v82 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(v78 + 80);
  v10 = 0;
  v74 = (__int64 *)(v78 + 80);
  v11 = 0;
  v73 = 0;
  if ( v9 != v78 + 80 )
  {
    do
    {
      if ( *(_DWORD *)(v9 + 20) <= 1u )
      {
        if ( *(_BYTE *)(v9 + 72) )
        {
          ++v10;
        }
        else
        {
          ++v11;
        }
      }
      v9 = *(_QWORD *)v9;
    }
    while ( (__int64 *)v9 != v7 );
    v73 = v11;
  }
  v12 = v10 + v11;
  v13 = 0;
  *a3 = v12;
  *a4 = 176;
  if ( v10 )
  {
    do
    {
      LODWORD(v72) = 0;
      LODWORD(v70) = 0;
      LODWORD(v71) = 0;
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, int *, char **, unsigned __int64 *, unsigned __int64 *))(pExtBusDeviceDispatchTable + 72))(
              a1,
              v13,
              0LL,
              0LL,
              0LL,
              &v69,
              &v72,
              &v70,
              &v71);
      v5 = v81;
      v6 = v68;
      DataFlow = v14;
      v8 = v82;
      if ( v14 >= 0 )
      {
        v5 = (_DWORD)v72 + v81;
        v6 = v70 + v68;
        v8 = v71 + v82;
        v82 += v71;
        v81 += (unsigned int)v72;
        v68 += v70;
      }
      ++v13;
    }
    while ( v13 < v10 );
    v7 = v74;
    if ( v14 < 0 )
    {
      return (unsigned int)DataFlow;
    }
    v4 = v69;
  }
  v16 = 336 * v12;
  v17 = -1;
  if ( (unsigned __int64)(336 * v12) > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v18 = v5 * (unsigned __int64)(unsigned int)(v4 + 8);
  if ( v18 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v19 = v16 + v18;
  if ( v16 + (unsigned int)v18 < v16 )
  {
    return (unsigned int)-1073741670;
  }
  v20 = 8LL * v6;
  if ( v20 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v21 = v19 + v20;
  if ( v19 + (unsigned int)v20 < v19 )
  {
    return (unsigned int)-1073741670;
  }
  v22 = 16LL * v8;
  if ( v22 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v23 = v21 + v22;
  if ( v21 + (unsigned int)v22 < v21 )
  {
    return (unsigned int)-1073741670;
  }
  v24 = 16LL * v11;
  if ( v24 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741670;
  }
  v25 = v23 + v24;
  if ( v23 + (unsigned int)v24 >= v23 )
  {
    v17 = v23 + v24;
  }
  DataFlow = v25 < v23 ? 0xC0000095 : 0;
  if ( v25 < v23 )
  {
    return (unsigned int)-1073741670;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'AbxE');
  v77 = Pool2;
  if ( (*a2 = Pool2) == 0LL )
  {
    return (unsigned int)-1073741670;
  }
  v27 = 176 * v12;
  v28 = 160 * v12;
  v29 = 0LL;
  v30 = &Pool2[v27];
  v76 = v30;
  v75 = &v30[v28];
  v31 = (__int64)&v30[16 * v82 + v28 + v24];
  v70 = (unsigned __int64)&v30[v28 + v24];
  v71 = v31 + 8 * (v81 + (unsigned __int64)v68);
  if ( v10 )
  {
    v32 = Pool2 + 32;
    v33 = v76;
    v72 = v30 + 8;
    do
    {
      if ( DataFlow < 0 )
      {
        break;
      }
      TerminalUnit = PinGetTerminalUnit(v7, v29);
      v38 = TerminalUnit && *(_DWORD *)(TerminalUnit + 68) == 257 && *(_DWORD *)(TerminalUnit + 76) == 2;
      *((_QWORD *)v32 - 4) = &PinDispatch;
      if ( v38 )
      {
        *((_QWORD *)v32 - 3) = 0LL;
      }
      else
      {
        *((_QWORD *)v32 - 3) = &v33[48 * v29];
        *((_DWORD *)v36 - 2) = 5;
        *((_DWORD *)v36 - 1) = 72;
        *v36 = &off_1C001D080;
      }
      v39 = v71;
      *((_QWORD *)v32 - 1) = &PinInterface;
      *((_DWORD *)v32 - 4) = 1;
      *(_DWORD *)v32 = 1;
      *((_QWORD *)v32 + 1) = &PinMedium;
      DataFlow = (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64, __int64, int *, unsigned int *, unsigned int *, unsigned int *))(pExtBusDeviceDispatchTable + 72))(
                   a1,
                   v35,
                   v31,
                   v39,
                   v37,
                   &v69,
                   &v81,
                   &v68,
                   &v82);
      if ( DataFlow >= 0 )
      {
        v40 = v70;
        *((_QWORD *)v32 + 17) = v70;
        *((_DWORD *)v32 + 32) = v82;
        v41 = 16LL * v82 + v40;
        *((_DWORD *)v32 + 4) = v81 + v68;
        *((_QWORD *)v32 + 3) = v31;
        v70 = v41;
        if ( v81 <= 1 )
        {
          v32[116] = 0;
          *((_DWORD *)v32 + 19) = 1;
          *((_DWORD *)v32 + 26) = 1;
        }
        else
        {
          *((_DWORD *)v32 + 26) = 1;
          v42 = PinConflictingFormats((__int64)(v32 - 16));
          v32[116] = v42;
          *((_DWORD *)v32 + 19) = v42 + 1;
        }
        *((_DWORD *)v32 + 20) = 0;
        *((_DWORD *)v32 + 27) = 0;
        v31 += 8LL * (v81 + v68);
        v71 += v69 * v81;
        DataFlow = PinGetDataFlow(v74, v29, (__int64)(v32 + 32));
        if ( DataFlow >= 0 )
        {
          if ( v38 )
          {
            *((_QWORD *)v32 + 12) = PinMIDIDataFormatIntersection;
            v45 = *v44 == 1;
            *((_QWORD *)v32 + 5) = &KSCATEGORY_WDMAUD_USE_PIN_NAME;
            if ( v45 )
            {
              v46 = 2162690;
              v47 = 1;
            }
            else
            {
              v46 = 10;
              v47 = 3;
            }
            *((_DWORD *)v32 + 9) = v47;
            *((_DWORD *)v32 + 18) = v46;
          }
          else
          {
            *((_QWORD *)v32 + 12) = &PinDataFormatIntersection;
            if ( *v44 == 1 )
            {
              v48 = 2162690;
              v49 = &KSCATEGORY_AUDIO;
              v50 = 1;
            }
            else
            {
              v48 = 65538;
              v49 = &PINNAME_VIDEO_CAPTURE;
              v50 = 3;
            }
            v51 = v74;
            DataFlow = -1073741275;
            *((_DWORD *)v32 + 9) = v50;
            *((_QWORD *)v32 + 5) = v49;
            *((_DWORD *)v32 + 18) = v48;
            v52 = PinGetTerminalUnit(v51, v43);
            if ( v52 )
            {
              DataFlow = 0;
              *((_DWORD *)v32 + 28) = *(_DWORD *)(v52 + 28);
            }
          }
          *((_QWORD *)v32 + 11) = &AllocatorFraming;
        }
      }
      v29 = (unsigned int)(v29 + 1);
      v7 = v74;
      v32 += 176;
      v72 += 48;
    }
    while ( (unsigned int)v29 < v10 );
    Pool2 = v77;
  }
  v53 = v73;
  v54 = 0;
  if ( v73 )
  {
    v55 = v78;
    while ( DataFlow >= 0 )
    {
      PinGetTerminalUnit(v7, v29);
      *(_QWORD *)&Pool2[176 * (unsigned int)v29 + 136] = 0LL;
      v58 = PinGetTerminalUnit(v57, v56);
      v62 = 0;
      if ( v58 )
      {
        if ( *(_DWORD *)(v58 + 20) == 1 )
        {
          v63 = *(_DWORD *)(v58 + 68) - 1538;
          if ( !v63 || v63 == 3 )
          {
            v62 = 1;
          }
        }
      }
      Pool2[v59 + 149] = v62;
      *(_QWORD *)&Pool2[v59] = 0LL;
      *(_QWORD *)&Pool2[v59 + 8] = 0LL;
      *(_QWORD *)&Pool2[v59 + 108] = 0LL;
      *(_QWORD *)&Pool2[v59 + 24] = &PinInterface;
      *(_DWORD *)&Pool2[v59 + 16] = 1;
      *(_QWORD *)&Pool2[v59 + 40] = &PinMedium;
      v64 = &pMIDIBridgePinFormats;
      if ( !v60 )
      {
        v64 = &pAudioBridgePinFormats;
      }
      *(_DWORD *)&Pool2[v59 + 32] = 1;
      *(_QWORD *)&Pool2[v59 + 56] = v64;
      *(_DWORD *)&Pool2[v59 + 48] = 1;
      *(_QWORD *)&Pool2[v59 + 72] = 16LL * v54 + v61;
      *(_DWORD *)&Pool2[v59 + 68] = 4;
      DataFlow = PinGetDataFlow(v7, v29, (__int64)&Pool2[v59 + 64]);
      if ( DataFlow >= 0 )
      {
        PinGetCategoryForBridgePin(v55, v65, v66);
      }
      ++v54;
      LODWORD(v29) = v29 + 1;
      if ( v54 >= v53 )
      {
        goto LABEL_68;
      }
    }
    goto LABEL_70;
  }
LABEL_68:
  if ( DataFlow < 0 || (DataFlow = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), Pool2, ExFreePool), DataFlow < 0) )
  {
LABEL_70:
    ExFreePool(Pool2);
  }
  return (unsigned int)DataFlow;
}
