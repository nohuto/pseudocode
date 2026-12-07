/*
 * XREFs of DxgkCreateBundleObjectInternal
 * Callers:
 *     ?CreateBundleObjectCallback@DXG_HOST_REMOTEOBJECTCHANNEL@@IEAAJKPEAIPEAPEAX0@Z
 *     DxgkCreateBundleObject
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?CreateSharedKeyedMutexNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedProtectedSessionNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedResourceNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedSyncNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkCreateBundleObjectInternal(
        __int64 a1,
        KPROCESSOR_MODE a2,
        __int64 a3,
        __int64 a4,
        ULONG64 a5,
        __int64 a6)
{
  unsigned __int8 v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // r14
  int SharedResourceNtObject; // edi
  __int64 v11; // rcx
  __int64 v12; // r8
  bool v13; // sf
  _OWORD *v14; // rax
  __int64 v15; // rsi
  size_t v16; // r8
  const void *v17; // rdx
  size_t v18; // r8
  const void *v19; // rdx
  const void *v20; // rdi
  size_t v21; // r8
  ACCESS_MASK *v22; // r8
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r9
  unsigned int v26; // eax
  __int64 v27; // rsi
  __int64 v28; // rdi
  __int64 v29; // rdx
  unsigned int v30; // esi
  unsigned int EntryType; // r14d
  unsigned int v32; // edx
  unsigned int v33; // r8d
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  PVOID *v37; // r14
  __int64 v38; // rsi
  PVOID *v39; // r14
  __int64 v40; // rcx
  DXGSYNCOBJECT *v41; // r9
  PVOID *v42; // r14
  __int64 v43; // r9
  KPROCESSOR_MODE v44; // r14
  int v45; // eax
  char *v46; // rsi
  unsigned __int64 *v47; // r14
  int v48; // r14d
  NTSTATUS inserted; // eax
  BOOLEAN IsKernelHandle; // al
  void **v51; // rdx
  unsigned int v52; // esi
  unsigned int i; // eax
  PVOID v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // r8
  PHANDLE Handle; // [rsp+28h] [rbp-2D0h]
  __int64 v59; // [rsp+30h] [rbp-2C8h]
  __int64 v60; // [rsp+38h] [rbp-2C0h]
  unsigned __int8 v62; // [rsp+51h] [rbp-2A7h]
  PVOID Object; // [rsp+60h] [rbp-298h] BYREF
  int v64; // [rsp+68h] [rbp-290h] BYREF
  __int64 v65; // [rsp+70h] [rbp-288h]
  char v66; // [rsp+78h] [rbp-280h]
  HANDLE v67; // [rsp+80h] [rbp-278h] BYREF
  struct DXGPROCESS *v68; // [rsp+88h] [rbp-270h]
  void *Src[10]; // [rsp+90h] [rbp-268h] BYREF
  __int64 v70; // [rsp+E0h] [rbp-218h]
  PVOID *v71; // [rsp+E8h] [rbp-210h]
  _BYTE v72[24]; // [rsp+F0h] [rbp-208h] BYREF
  __int128 v73; // [rsp+108h] [rbp-1F0h]
  __int128 v74; // [rsp+118h] [rbp-1E0h]
  __int128 v75; // [rsp+128h] [rbp-1D0h]
  ACCESS_MASK v76[16]; // [rsp+140h] [rbp-1B8h] BYREF
  _DWORD v77[16]; // [rsp+180h] [rbp-178h] BYREF
  PVOID v78[16]; // [rsp+1C0h] [rbp-138h] BYREF
  _QWORD v79[16]; // [rsp+240h] [rbp-B8h] BYREF

  v6 = a1;
  v62 = a1;
  v70 = a6;
  v64 = -1;
  v65 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v66 = 1;
    v64 = 2157;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2157);
    }
  }
  else
  {
    v66 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v64, 2157);
  Current = DXGPROCESS::GetCurrent(v8, v7);
  v68 = Current;
  if ( !Current )
  {
    SharedResourceNtObject = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_7;
  }
  memset(Src, 0, sizeof(Src));
  if ( v6 == 1 )
  {
    v14 = (_OWORD *)a5;
    if ( a5 >= MmUserProbeAddress )
    {
      v14 = (_OWORD *)MmUserProbeAddress;
    }
    *(_OWORD *)Src = *v14;
    *(_OWORD *)&Src[2] = v14[1];
    *(_OWORD *)&Src[4] = v14[2];
    *(_OWORD *)&Src[6] = v14[3];
    *(_OWORD *)&Src[8] = v14[4];
  }
  else
  {
    *(_OWORD *)Src = *(_OWORD *)a5;
    *(_OWORD *)&Src[2] = *(_OWORD *)(a5 + 16);
    *(_OWORD *)&Src[4] = *(_OWORD *)(a5 + 32);
    *(_OWORD *)&Src[6] = *(_OWORD *)(a5 + 48);
    *(_OWORD *)&Src[8] = *(_OWORD *)(a5 + 64);
  }
  Src[9] = 0LL;
  v15 = LODWORD(Src[0]);
  if ( (unsigned int)(LODWORD(Src[0]) - 1) <= 0xF )
  {
    if ( ((-1 << SLOBYTE(Src[0])) & (__int64)Src[8]) != 0 )
    {
      SharedResourceNtObject = -1073741811;
      WdLogSingleEntry3(2LL, LODWORD(Src[8]), LODWORD(Src[0]), -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"AccessInheritMask (0x%I64x) is invalid for Input handle count (0x%I64x). Returning 0x%I64x",
        LODWORD(Src[8]),
        LODWORD(Src[0]),
        -1073741811LL,
        0LL,
        0LL);
      goto LABEL_7;
    }
    memset(v77, 0, sizeof(v77));
    memset(v79, 0, sizeof(v79));
    memset(v76, 0, sizeof(v76));
    if ( v6 == 1 )
    {
      v16 = 4LL * LODWORD(Src[0]);
      v17 = Src[1];
      if ( (char *)Src[1] + v16 < Src[1] || (char *)Src[1] + v16 > (void *)MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v77, v17, v16);
      v18 = 8LL * LODWORD(Src[0]);
      v19 = Src[2];
      if ( (char *)Src[2] + v18 < Src[2] || (char *)Src[2] + v18 > (void *)MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v79, v19, v18);
      v20 = Src[3];
      if ( Src[3] )
      {
        v21 = 4LL * LODWORD(Src[0]);
        if ( (char *)Src[3] + v21 < Src[3] || (char *)Src[3] + v21 > (void *)MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v76, v20, v21);
        v20 = Src[3];
      }
      LODWORD(v15) = Src[0];
    }
    else
    {
      memmove(v77, Src[1], 4LL * LODWORD(Src[0]));
      memmove(v79, Src[2], 8 * v15);
      v20 = Src[3];
      if ( Src[3] )
      {
        memmove(v76, Src[3], 4 * v15);
      }
      Current = v68;
    }
    if ( !v20 )
    {
      v22 = v76;
      v23 = (unsigned int)v15;
      if ( (_DWORD)v15 )
      {
        if ( ((unsigned __int8)v76 & 4) != 0 )
        {
          v76[0] = 0x10000000;
          v23 = (unsigned int)v15 - 1LL;
          if ( (unsigned int)v15 == 1LL )
          {
            goto LABEL_40;
          }
          v22 = &v76[1];
        }
        memset64(v22, 0x1000000010000000uLL, v23 >> 1);
        if ( (v23 & 1) != 0 )
        {
          v22[v23 - 1] = 0x10000000;
        }
      }
    }
LABEL_40:
    Object = 0LL;
    memset(v78, 0, sizeof(v78));
    v73 = 0LL;
    v74 = 0LL;
    v75 = 0LL;
    v26 = 0;
    LODWORD(v67) = 0;
    if ( (_DWORD)v15 )
    {
      while ( 1 )
      {
        v27 = v26;
        v28 = v26;
        v29 = v70;
        if ( v70 && *(_QWORD *)(v70 + 8LL * v26) )
        {
          v30 = v77[v26];
          EntryType = v30;
        }
        else
        {
          DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v72, Current);
          v30 = v77[v27];
          v32 = (v30 >> 6) & 0xFFFFFF;
          if ( v32 < *((_DWORD *)Current + 74)
            && (v33 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v32 + 8), v30 >> 30 == ((v33 >> 5) & 3))
            && (v33 & 0x2000) == 0
            && (v33 & 0x1F) != 0 )
          {
            EntryType = HMGRTABLE::GetEntryType((__int64)Current + 280, v32);
          }
          else
          {
            EntryType = 0;
          }
          DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v72);
          v29 = v70;
        }
        v34 = EntryType - 4;
        if ( EntryType == 4 )
        {
          v42 = &v78[v28];
          v43 = 0LL;
          if ( v29 )
          {
            v43 = *(_QWORD *)(v28 * 8 + v29);
          }
          LOBYTE(v34) = v6;
          SharedResourceNtObject = CreateSharedResourceNtObject(v34, v29, v30, v43, v79[v28], 1, &v78[v28]);
          if ( SharedResourceNtObject < 0 )
          {
            if ( !*v42 )
            {
              goto LABEL_76;
            }
            v38 = 2158LL;
            WdLogSingleEntry1(1LL, 2158LL);
LABEL_75:
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Objects[i] == NULL", v38, 0LL, 0LL, 0LL, 0LL);
LABEL_76:
            v44 = a2;
LABEL_100:
            if ( Src[9] )
            {
              ObCloseHandle(Src[9], v44);
              Src[9] = 0LL;
            }
            else if ( Object )
            {
              ObfDereferenceObject(Object);
              Object = 0LL;
            }
            else
            {
              v52 = 0;
              for ( i = (unsigned int)Src[0]; v52 < i; ++v52 )
              {
                v54 = v78[v52];
                if ( v54 )
                {
                  ObfDereferenceObject(v54);
                  v78[v52] = 0LL;
                  i = (unsigned int)Src[0];
                }
              }
            }
LABEL_7:
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
            if ( v66 )
            {
              v13 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_116:
              if ( v13 )
              {
                McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v64);
              }
            }
            return (unsigned int)SharedResourceNtObject;
          }
        }
        else
        {
          if ( EntryType != 8 )
          {
            v35 = EntryType - 9;
            if ( EntryType == 9 )
            {
              v39 = &v78[v28];
              LODWORD(v35) = v6;
              SharedResourceNtObject = CreateSharedKeyedMutexNtObject(
                                         v35,
                                         v29,
                                         v30,
                                         v25,
                                         v79[v28],
                                         (__int64)Handle,
                                         &v78[v28]);
              if ( SharedResourceNtObject < 0 )
              {
                if ( !*v39 )
                {
                  goto LABEL_76;
                }
                v38 = 2177LL;
                WdLogSingleEntry1(1LL, 2177LL);
                goto LABEL_75;
              }
              goto LABEL_70;
            }
            v36 = EntryType - 11;
            if ( EntryType != 11 )
            {
              if ( EntryType != 14 )
              {
                SharedResourceNtObject = -1073741811;
                WdLogSingleEntry3(3LL, v30, (int)EntryType, -1073741811LL);
                goto LABEL_76;
              }
              v37 = &v78[v28];
              LOBYTE(v36) = v6;
              SharedResourceNtObject = CreateSharedProtectedSessionNtObject(v36, 14LL, v30, v25, v79[v28], 1, &v78[v28]);
              if ( SharedResourceNtObject < 0 )
              {
                if ( !*v37 )
                {
                  goto LABEL_76;
                }
                v38 = 2216LL;
                WdLogSingleEntry1(1LL, 2216LL);
                goto LABEL_75;
              }
              goto LABEL_70;
            }
          }
          v71 = &v78[v28];
          v40 = v79[v28];
          v41 = 0LL;
          if ( v29 )
          {
            v41 = *(DXGSYNCOBJECT **)(v28 * 8 + v29);
          }
          LOBYTE(v40) = v6;
          SharedResourceNtObject = CreateSharedSyncNtObject(v40, EntryType, v30, v41, v79[v28], 1, &v78[v28]);
          if ( SharedResourceNtObject < 0 )
          {
            if ( !*v71 )
            {
              goto LABEL_76;
            }
            v38 = 2197LL;
            WdLogSingleEntry1(1LL, 2197LL);
            goto LABEL_75;
          }
        }
LABEL_70:
        v26 = (_DWORD)v67 + 1;
        LODWORD(v67) = v26;
        if ( v26 >= LODWORD(Src[0]) )
        {
          break;
        }
        Current = v68;
      }
    }
    LODWORD(v60) = 0;
    LODWORD(v59) = 0;
    LODWORD(Handle) = 248;
    v44 = a2;
    LOBYTE(v25) = a2;
    LOBYTE(v24) = v6;
    v45 = ObCreateObject(
            v24,
            (__int64)g_pDxgkSharedBundleObjectType,
            (__int64)Src[4],
            v25,
            0LL,
            (__int64)Handle,
            v59,
            v60,
            (__int64)&Object);
    SharedResourceNtObject = v45;
    if ( v45 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v68, v45);
      if ( Object )
      {
        WdLogSingleEntry1(1LL, 2251LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pBundleObject == NULL", 2251LL, 0LL, 0LL, 0LL, 0LL);
      }
      goto LABEL_100;
    }
    v46 = (char *)Object;
    memset(Object, 0, 0xF8uLL);
    *((_DWORD *)v46 + 6) = Src[0];
    memmove(v46 + 32, v78, 8LL * LODWORD(Src[0]));
    memmove(v46 + 160, v76, 4LL * LODWORD(Src[0]));
    *(_OWORD *)v46 = *(_OWORD *)((char *)&Src[5] + 4);
    *((void **)v46 + 2) = *(void **)((char *)&Src[7] + 4);
    v46[224] = a2;
    v47 = (unsigned __int64 *)(v46 + 232);
    *((_QWORD *)v46 + 29) = 0LL;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v46 + 29, 0);
    ObfReferenceObject(v46);
    SharedResourceNtObject = ObInsertObject(Object, 0LL, (ACCESS_MASK)Src[5], 0, 0LL, &Src[9]);
    if ( SharedResourceNtObject >= 0 && Src[3] )
    {
      v48 = 0;
      if ( *((_DWORD *)v46 + 6) )
      {
        while ( 1 )
        {
          v67 = 0LL;
          ObfReferenceObject(*(PVOID *)&v46[8 * v48 + 32]);
          inserted = ObInsertObject(*(PVOID *)&v46[8 * v48 + 32], 0LL, v76[v48], 0, 0LL, &v67);
          SharedResourceNtObject = inserted;
          if ( inserted < 0 )
          {
            break;
          }
          IsKernelHandle = ObIsKernelHandle(v67);
          ObCloseHandle(v67, IsKernelHandle == 0);
          if ( (unsigned int)++v48 >= *((_DWORD *)v46 + 6) )
          {
            goto LABEL_87;
          }
        }
        WdLogSingleEntry2(3LL, *(_QWORD *)&v46[8 * v48 + 32], inserted);
LABEL_87:
        v6 = v62;
      }
      v47 = (unsigned __int64 *)(v46 + 232);
      if ( SharedResourceNtObject < 0 )
      {
        goto LABEL_92;
      }
      v46[242] = 1;
      v46[240] = 1;
    }
    if ( SharedResourceNtObject >= 0 )
    {
      v46[243] = 1;
    }
LABEL_92:
    ExReleasePushLockExclusiveEx(v47, 0);
    ObfDereferenceObject(v46);
    if ( SharedResourceNtObject < 0 )
    {
      if ( !Src[9] )
      {
        WdLogSingleEntry3(3LL, (__int64)Object, (__int64)v68, SharedResourceNtObject);
      }
      Object = 0LL;
      memset(v78, 0, sizeof(v78));
      goto LABEL_76;
    }
    if ( v6 == 1 )
    {
      v51 = (void **)(a5 + 72);
      if ( a5 + 72 >= MmUserProbeAddress )
      {
        v51 = (void **)MmUserProbeAddress;
      }
      *v51 = Src[9];
    }
    else
    {
      *(void **)(a5 + 72) = Src[9];
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
    if ( v66 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v55, &EventProfilerExit, v56, v64);
    }
    return 0LL;
  }
  SharedResourceNtObject = -1073741811;
  WdLogSingleEntry2(2LL, LODWORD(Src[0]), -1073741811LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Input handle count (0x%I64x) is out of range. Returning 0x%I64x",
    LODWORD(Src[0]),
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
  if ( v66 )
  {
    LOBYTE(v11) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v13 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_116;
  }
  return (unsigned int)SharedResourceNtObject;
}
