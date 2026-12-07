/*
 * XREFs of ?VidMmiQuerySegmentInfo4@@YAJPEAVDXGADAPTER@@IPEAU_DXGK_QUERYSEGMENTOUT4@@@Z
 * Callers:
 *     ?VidMmiInit@@YAPEAVVIDMM_GLOBAL@@PEAVADAPTER_RENDER@@I@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidMmiQuerySegmentInfo4(struct DXGADAPTER *this, int a2, struct _DXGK_QUERYSEGMENTOUT4 *a3)
{
  __int64 v4; // rcx
  char v6; // r12
  unsigned int v7; // r13d
  int AdapterInfo; // eax
  __int64 v9; // rdi
  __int64 v10; // rbx
  SIZE_T v11; // rax
  _DWORD *v12; // rax
  _DWORD *v13; // rsi
  int v14; // eax
  __int64 v15; // rax
  _DWORD *v16; // rcx
  __int128 v17; // xmm1
  SIZE_T v18; // xmm0_8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int128 v32; // [rsp+50h] [rbp-39h] BYREF
  __int128 v33; // [rsp+60h] [rbp-29h]
  __int64 v34; // [rsp+70h] [rbp-19h]
  _DXGKARG_QUERYADAPTERINFO v35; // [rsp+78h] [rbp-11h] BYREF
  unsigned int DriverVersion; // [rsp+F0h] [rbp+67h]
  int v37; // [rsp+F8h] [rbp+6Fh] BYREF

  v37 = a2;
  *((_DWORD *)&v35.Type + 1) = 0;
  v4 = *((_QWORD *)this + 27);
  *(&v35.InputDataSize + 1) = 0;
  *(_QWORD *)&v35.Flags.0 = 0LL;
  HIDWORD(v35.hKmdProcessHandle) = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35.InputDataSize = 4;
  DriverVersion = DpiGetDriverVersion(v4);
  v32 = 0uLL;
  v35.pInputData = &v37;
  v6 = 0;
  v35.pOutputData = &v32;
  v7 = 0;
  v35.Type = DXGKQAITYPE_QUERYSEGMENT4;
  v35.OutputDataSize = 40;
  AdapterInfo = DXGADAPTER::DdiQueryAdapterInfo(
                  this,
                  (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v35);
  LODWORD(v9) = AdapterInfo;
  if ( AdapterInfo < 0 )
  {
    WdLogSingleEntry1(3LL, AdapterInfo);
    return (unsigned int)v9;
  }
  v10 = (unsigned int)v32;
  if ( (unsigned int)v32 > 0x20 )
  {
    WdLogSingleEntry1(1LL, 76LL);
    DxgkLogInternalTriageEvent(
      v20,
      0x40000LL,
      v21,
      (__int64)L"Too many segments specified. Maximum allowed is 32.\n",
      76LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v9) = -1073741823;
    return (unsigned int)v9;
  }
  v11 = 104LL * (unsigned int)v32;
  if ( !is_mul_ok((unsigned int)v32, 0x68uLL) )
  {
    v11 = -1LL;
  }
  v12 = operator new[](v11, 0x31326956u, POOL_FLAG_PAGED);
  v13 = v12;
  if ( !v12 )
  {
    _InterlockedIncrement(&dword_1C00767E8);
    WdLogSingleEntry1(6LL, v10);
    DxgkLogInternalTriageEvent(
      v22,
      262145LL,
      v23,
      (__int64)L"Failed to allocate memory for segment description 4. NbSegment=%d",
      v10,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  *((_QWORD *)&v32 + 1) = v12;
  v34 = 104LL;
  v14 = DXGADAPTER::DdiQueryAdapterInfo(this, (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v35);
  v9 = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry1(1LL, v14);
    DxgkLogInternalTriageEvent(
      v24,
      0x40000LL,
      v25,
      (__int64)L"Failed to get segment description: NtStatus=0x%08X",
      v9,
      0LL,
      0LL,
      0LL);
    goto LABEL_25;
  }
  v15 = 0LL;
  if ( !(_DWORD)v10 )
  {
LABEL_13:
    v17 = v33;
    *(_OWORD *)&a3->NbSegment = v32;
    v18 = v34;
    *(_OWORD *)&a3->PagingBufferSegmentId = v17;
    a3->SegmentDescriptorStride = v18;
    return (unsigned int)v9;
  }
  v16 = v13 + 23;
  while ( 1 )
  {
    if ( DriverVersion < 0x7005 )
    {
      *v16 = 0;
      goto LABEL_12;
    }
    if ( *v16 > 1u )
    {
      break;
    }
    if ( *v16 )
    {
      if ( v6 )
      {
        v26 = (unsigned int)v15;
        WdLogSingleEntry2(1LL, v7, (unsigned int)v15);
        DxgkLogInternalTriageEvent(
          v27,
          0x40000LL,
          v28,
          (__int64)L"Only one segment can have UEFI Frame Buffer Ranges, driver reported at segment %d and %d\n",
          v7,
          v26,
          0LL,
          0LL);
        goto LABEL_24;
      }
      v6 = 1;
      v7 = v15;
    }
LABEL_12:
    v15 = (unsigned int)(v15 + 1);
    v16 += 26;
    if ( (unsigned int)v15 >= (unsigned int)v10 )
    {
      goto LABEL_13;
    }
  }
  v29 = 26 * v15;
  WdLogSingleEntry1(1LL, (unsigned int)v13[26 * v15 + 23]);
  DxgkLogInternalTriageEvent(
    v30,
    0x40000LL,
    v31,
    (__int64)L"Too many UEFI Frame Buffer Ranges specified in a segment. Maximum allowed is 1. Driver reported %d\n",
    (unsigned int)v13[v29 + 23],
    0LL,
    0LL,
    0LL);
LABEL_24:
  LODWORD(v9) = -1073741823;
LABEL_25:
  operator delete(v13);
  return (unsigned int)v9;
}
