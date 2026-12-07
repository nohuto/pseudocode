/*
 * XREFs of FsRtlpCancelWaitingIrp
 * Callers:
 *     FsRtlpWaitingIrpCancelRoutine
 *     FsRtlpWaitOnIrp
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     Feature_3743395130__private_IsEnabledDeviceUsage
 *     Feature_Servicing_CancelWaitingIrpFix__private_IsEnabledDeviceUsage
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     KeReleaseQueuedSpinLock
 */

__int64 __fastcall FsRtlpCancelWaitingIrp(__int64 a1, char a2)
{
  __int64 v4; // rsi
  int IsEnabledDeviceUsage; // eax
  __int64 *v6; // rdi
  int v7; // edx
  int v8; // r13d
  ULONG v9; // r15d
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  int v12; // edx
  __int64 v13; // r9
  __int64 v14; // rax
  int v15; // edx
  int v16; // edx
  __int64 result; // rax
  char v18; // [rsp+30h] [rbp-1E8h] BYREF
  char v19; // [rsp+31h] [rbp-1E7h] BYREF
  int v20; // [rsp+34h] [rbp-1E4h] BYREF
  __int64 *v21; // [rsp+38h] [rbp-1E0h]
  int v22; // [rsp+40h] [rbp-1D8h] BYREF
  int v23; // [rsp+44h] [rbp-1D4h] BYREF
  int v24; // [rsp+48h] [rbp-1D0h] BYREF
  _QWORD *v25; // [rsp+50h] [rbp-1C8h]
  __int64 *v26; // [rsp+58h] [rbp-1C0h] BYREF
  PVOID P; // [rsp+60h] [rbp-1B8h]
  __int64 v28; // [rsp+68h] [rbp-1B0h]
  __int64 *v30; // [rsp+78h] [rbp-1A0h] BYREF
  __int64 *v31; // [rsp+80h] [rbp-198h] BYREF
  __int64 v32; // [rsp+88h] [rbp-190h] BYREF
  __int64 *v33; // [rsp+90h] [rbp-188h] BYREF
  __int64 v34; // [rsp+98h] [rbp-180h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v35; // [rsp+A0h] [rbp-178h] BYREF
  __int64 **v36; // [rsp+C0h] [rbp-158h]
  int v37; // [rsp+C8h] [rbp-150h]
  int v38; // [rsp+CCh] [rbp-14Ch]
  int *v39; // [rsp+D0h] [rbp-148h]
  ULONG v40; // [rsp+D8h] [rbp-140h]
  int v41; // [rsp+DCh] [rbp-13Ch]
  struct _EVENT_DATA_DESCRIPTOR v42; // [rsp+E0h] [rbp-138h] BYREF
  __int64 **v43; // [rsp+100h] [rbp-118h]
  int v44; // [rsp+108h] [rbp-110h]
  int v45; // [rsp+10Ch] [rbp-10Ch]
  int *v46; // [rsp+110h] [rbp-108h]
  ULONG v47; // [rsp+118h] [rbp-100h]
  int v48; // [rsp+11Ch] [rbp-FCh]
  __int64 *v49; // [rsp+120h] [rbp-F8h]
  int v50; // [rsp+128h] [rbp-F0h]
  int v51; // [rsp+12Ch] [rbp-ECh]
  char *v52; // [rsp+130h] [rbp-E8h]
  int v53; // [rsp+138h] [rbp-E0h]
  int v54; // [rsp+13Ch] [rbp-DCh]
  struct _EVENT_DATA_DESCRIPTOR v55; // [rsp+140h] [rbp-D8h] BYREF
  __int64 **v56; // [rsp+160h] [rbp-B8h]
  int v57; // [rsp+168h] [rbp-B0h]
  int v58; // [rsp+16Ch] [rbp-ACh]
  int *v59; // [rsp+170h] [rbp-A8h]
  ULONG v60; // [rsp+178h] [rbp-A0h]
  int v61; // [rsp+17Ch] [rbp-9Ch]
  __int64 *v62; // [rsp+180h] [rbp-98h]
  int v63; // [rsp+188h] [rbp-90h]
  int v64; // [rsp+18Ch] [rbp-8Ch]
  char *v65; // [rsp+190h] [rbp-88h]
  int v66; // [rsp+198h] [rbp-80h]
  int v67; // [rsp+19Ch] [rbp-7Ch]
  struct _EVENT_DATA_DESCRIPTOR v68; // [rsp+1A0h] [rbp-78h] BYREF
  __int64 **v69; // [rsp+1C0h] [rbp-58h]
  int v70; // [rsp+1C8h] [rbp-50h]
  int v71; // [rsp+1CCh] [rbp-4Ch]
  int *v72; // [rsp+1D0h] [rbp-48h]
  int v73; // [rsp+1D8h] [rbp-40h]
  int v74; // [rsp+1DCh] [rbp-3Ch]

  v4 = 0LL;
  v28 = 0LL;
  IsEnabledDeviceUsage = Feature_3743395130__private_IsEnabledDeviceUsage();
  v6 = *(__int64 **)(a1 + 56);
  if ( IsEnabledDeviceUsage )
  {
    v4 = *(_QWORD *)(a1 + 56);
    v28 = v4;
    v6 = (__int64 *)*v6;
  }
  v21 = v6;
  _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL);
  if ( (unsigned int)Feature_3743395130__private_IsEnabledDeviceUsage() && !a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  }
  KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a1 + 69));
  if ( (unsigned int)dword_140C03768 > 5 && tlgKeywordOn((__int64)&dword_140C03768, 0LL) )
  {
    v30 = v6;
    v69 = &v30;
    v8 = v7 + 8;
    v70 = v7 + 8;
    v71 &= v7;
    v22 = *((_DWORD *)v6 + 36);
    v72 = &v22;
    v9 = v7 + 4;
    v73 = v7 + 4;
    v74 &= v7;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140C03768,
      (unsigned __int8 *)byte_14002A0CB,
      0LL,
      0LL,
      v7 + 4,
      &v68);
  }
  else
  {
    v9 = 4;
    v8 = 8;
  }
  if ( !a2 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)v6[19]);
  }
  v10 = v6 + 11;
  v11 = (_QWORD *)v6[11];
  while ( 1 )
  {
    v25 = v11;
    if ( v11 == v10 )
    {
      break;
    }
    P = v11;
    if ( (unsigned int)Feature_Servicing_CancelWaitingIrpFix__private_IsEnabledDeviceUsage() )
    {
      if ( !v11[2] )
      {
        goto LABEL_26;
      }
      if ( (unsigned int)dword_140C03768 > 5 && tlgKeywordOn((__int64)&dword_140C03768, 0LL) )
      {
        v31 = v6;
        v43 = &v31;
        v44 = v8;
        v45 &= v12;
        v23 = *((_DWORD *)v6 + 36);
        v46 = &v23;
        v47 = v9;
        v48 &= v12;
        v32 = v13;
        v49 = &v32;
        v50 = v8;
        v51 &= v12;
        v18 = *(_BYTE *)(v13 + 68);
        v52 = &v18;
        v53 = 1;
        v54 &= v12;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C03768,
          (unsigned __int8 *)byte_14002A179,
          0LL,
          0LL,
          6u,
          &v42);
      }
      v14 = v11[2];
LABEL_24:
      if ( *(_BYTE *)(v14 + 68) )
      {
        v11 = (_QWORD *)v11[1];
        v25 = v11;
        FsRtlpRemoveAndCompleteWaitingIrp(P);
      }
      goto LABEL_26;
    }
    if ( (unsigned int)dword_140C03768 > 5 && tlgKeywordOn((__int64)&dword_140C03768, 0LL) )
    {
      v33 = v6;
      v56 = &v33;
      v57 = v8;
      v58 &= v15;
      v24 = *((_DWORD *)v6 + 36);
      v59 = &v24;
      v60 = v9;
      v61 &= v15;
      v34 = v11[2];
      v62 = &v34;
      v63 = v8;
      v64 &= v15;
      v19 = *(_BYTE *)(v34 + 68);
      v65 = &v19;
      v66 = 1;
      v67 &= v15;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03768,
        (unsigned __int8 *)byte_14002A111,
        0LL,
        0LL,
        6u,
        &v55);
    }
    v14 = v11[2];
    if ( v14 )
    {
      goto LABEL_24;
    }
LABEL_26:
    v11 = (_QWORD *)*v11;
    v10 = v6 + 11;
  }
  if ( !a2 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)v6[19]);
  }
  if ( (unsigned int)dword_140C03768 > 5 && tlgKeywordOn((__int64)&dword_140C03768, 0LL) )
  {
    v26 = v6;
    v36 = &v26;
    v37 = v8;
    v38 &= v16;
    v20 = *((_DWORD *)v6 + 36);
    v39 = &v20;
    v40 = v9;
    v41 &= v16;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03768, (unsigned __int8 *)byte_140029FD9, 0LL, 0LL, v9, &v35);
  }
  result = Feature_3743395130__private_IsEnabledDeviceUsage();
  if ( (_DWORD)result && !a2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
  }
  return result;
}
