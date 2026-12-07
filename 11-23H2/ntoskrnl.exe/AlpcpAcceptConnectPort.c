/*
 * XREFs of AlpcpAcceptConnectPort
 * Callers:
 *     NtAcceptConnectPort
 *     NtAlpcAcceptConnectPort
 * Callees:
 *     __security_check_cookie
 *     AlpcpCancelMessage
 *     AlpcpCaptureAttributes
 *     AlpcpCreatePort
 *     AlpcpDispatchMessage
 *     AlpcpFlushResourcesPort
 *     AlpcpInitializePort
 *     AlpcpLookupMessage
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpMapLegacyPortView
 *     AlpcpProbeAndCaptureMessageHeader
 *     AlpcpReferenceBlob
 *     AlpcpReleaseAttributes
 *     AlpcpSetOwnerProcessPort
 *     AlpcpSetupMessageDataForDeferredCopy
 *     AlpcpUnlockMessage
 *     AlpcpValidateAndSetPortAttributes
 *     AlpcpValidateConnectionMessage
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     memset
 *     NtClose
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     PsReleaseProcessWakeCounter
 */

NTSTATUS __fastcall AlpcpAcceptConnectPort(
        unsigned __int64 a1,
        int a2,
        void *a3,
        __int64 a4,
        unsigned __int64 a5,
        void *a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        char a9,
        __m128i *a10,
        unsigned __int64 a11,
        char a12)
{
  __m128i *v14; // r9
  KPROCESSOR_MODE PreviousMode; // al
  int v16; // edx
  __int64 v17; // rcx
  char v18; // r10
  _BYTE *v19; // rax
  _DWORD *v20; // rax
  __m128i *v21; // rax
  NTSTATUS result; // eax
  __m128i *v23; // rcx
  void ***v24; // r15
  void ***v25; // r13
  int inserted; // esi
  ULONG_PTR v27; // r14
  int v28; // edx
  void ***v29; // r8
  int v30; // ecx
  bool v31; // si
  __int64 v32; // r13
  _DWORD *v33; // rbx
  bool v34; // cf
  ULONG_PTR v35; // rsi
  unsigned __int64 *v36; // rsi
  _QWORD *v37; // rbx
  ULONG_PTR v38; // rax
  int v39; // ecx
  int v40; // ebx
  __int64 v41; // rcx
  __int64 v42; // rcx
  HANDLE v43; // rcx
  __m128i *v44; // rax
  _OWORD *v45; // rax
  int v46; // ebx
  HANDLE v47; // rax
  __int64 v48; // r13
  PVOID *v49; // rsi
  signed __int64 *v50; // rbx
  void **v51; // rax
  int v52; // eax
  KPROCESSOR_MODE AccessMode; // [rsp+40h] [rbp-248h]
  void ***v54; // [rsp+48h] [rbp-240h]
  ULONG_PTR v55; // [rsp+50h] [rbp-238h] BYREF
  PVOID v56; // [rsp+58h] [rbp-230h] BYREF
  int v57; // [rsp+60h] [rbp-228h]
  int v58; // [rsp+64h] [rbp-224h]
  int v59; // [rsp+68h] [rbp-220h]
  HANDLE Handle; // [rsp+70h] [rbp-218h] BYREF
  unsigned __int64 v61; // [rsp+78h] [rbp-210h]
  PVOID v62; // [rsp+88h] [rbp-200h]
  ULONG_PTR BugCheckParameter2; // [rsp+90h] [rbp-1F8h]
  PVOID Object; // [rsp+98h] [rbp-1F0h] BYREF
  _DWORD *v65; // [rsp+A0h] [rbp-1E8h]
  __m128i *v66; // [rsp+A8h] [rbp-1E0h]
  __int128 v67; // [rsp+B0h] [rbp-1D8h] BYREF
  __int128 v68; // [rsp+C0h] [rbp-1C8h]
  __int64 v69; // [rsp+D0h] [rbp-1B8h]
  __int64 v70; // [rsp+D8h] [rbp-1B0h]
  unsigned __int64 v71; // [rsp+E0h] [rbp-1A8h]
  unsigned __int64 v72; // [rsp+E8h] [rbp-1A0h]
  _OWORD *v73; // [rsp+F0h] [rbp-198h]
  __m128i v74; // [rsp+F8h] [rbp-190h] BYREF
  __m128i v75; // [rsp+108h] [rbp-180h]
  __m128i v76; // [rsp+118h] [rbp-170h]
  __int128 v77; // [rsp+128h] [rbp-160h] BYREF
  __int64 v78; // [rsp+138h] [rbp-150h]
  __int128 v79; // [rsp+140h] [rbp-148h] BYREF
  __int64 v80; // [rsp+150h] [rbp-138h]
  _OWORD v81[5]; // [rsp+160h] [rbp-128h] BYREF
  _QWORD v82[8]; // [rsp+1B0h] [rbp-D8h] BYREF
  _OWORD v83[5]; // [rsp+1F0h] [rbp-98h] BYREF

  v70 = a4;
  v57 = a2;
  v65 = (_DWORD *)a1;
  v73 = (_OWORD *)a11;
  v66 = a10;
  v61 = a5;
  v71 = a7;
  v72 = a8;
  memset(v82, 0, sizeof(v82));
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  memset(v83, 0, 0x48uLL);
  memset(v81, 0, 0x48uLL);
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v56 = 0LL;
  v58 = 0;
  v59 = 0;
  v55 = 0LL;
  Handle = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  AccessMode = PreviousMode;
  if ( PreviousMode )
  {
    if ( a12 || a9 )
    {
      v16 = v57;
      v17 = 0x7FFFFFFF0000LL;
      if ( v57 < 0 )
      {
        if ( a1 < 0x7FFFFFFF0000LL )
        {
          v17 = a1;
        }
        *(_DWORD *)v17 = *(_DWORD *)v17;
      }
      else
      {
        if ( a1 < 0x7FFFFFFF0000LL )
        {
          v17 = a1;
        }
        *(_QWORD *)v17 = *(_QWORD *)v17;
      }
    }
    else
    {
      v16 = v57;
    }
    AlpcpProbeAndCaptureMessageHeader(a7, (__int64)&v67, v16);
    if ( a5 )
    {
      v19 = v14;
      if ( a5 < (unsigned __int64)v14 )
      {
        v19 = (_BYTE *)a5;
      }
      v83[0] = *(_OWORD *)v19;
      v83[1] = *((_OWORD *)v19 + 1);
      v83[2] = *((_OWORD *)v19 + 2);
      v83[3] = *((_OWORD *)v19 + 3);
      *(_QWORD *)&v83[4] = *((_QWORD *)v19 + 8);
    }
    if ( a10 )
    {
      v21 = v14;
      if ( a10 < v14 )
      {
        v21 = a10;
      }
      v74 = *v21;
      v75 = v21[1];
      v76 = v21[2];
      if ( _mm_cvtsi128_si32(v74) != 48 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( ((unsigned __int8)a10 & 3) != 0 )
      {
        goto LABEL_34;
      }
      v23 = v14;
      if ( a10 < v14 )
      {
        v23 = a10;
      }
      v23->m128i_i8[0] = v23->m128i_i8[0];
      v23[2].m128i_i8[15] = v23[2].m128i_i8[15];
    }
    if ( !a11 )
    {
LABEL_35:
      PreviousMode = AccessMode;
      goto LABEL_36;
    }
    v20 = v14;
    if ( a11 < (unsigned __int64)v14 )
    {
      v20 = (_DWORD *)a11;
    }
    if ( *v20 != 24 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( (a11 & 3) == 0 )
    {
      if ( a11 < (unsigned __int64)v14 )
      {
        v14 = (__m128i *)a11;
      }
      v14->m128i_i8[0] = v14->m128i_i8[0];
      v14[1].m128i_i8[7] = v14[1].m128i_i8[7];
      goto LABEL_35;
    }
LABEL_34:
    ExRaiseDatatypeMisalignment();
  }
  if ( a5 )
  {
    v83[0] = *(_OWORD *)a5;
    v83[1] = *(_OWORD *)(a5 + 16);
    v83[2] = *(_OWORD *)(a5 + 32);
    v83[3] = *(_OWORD *)(a5 + 48);
    *(_QWORD *)&v83[4] = *(_QWORD *)(a5 + 64);
  }
  v67 = *(_OWORD *)a7;
  v68 = *(_OWORD *)(a7 + 16);
  v69 = *(_QWORD *)(a7 + 32);
  v18 = a12;
LABEL_36:
  if ( !DWORD2(v68) )
  {
    return STATUS_REPLY_MESSAGE_MISMATCH;
  }
  v24 = 0LL;
  v62 = 0LL;
  if ( a3 )
  {
    Object = 0LL;
    result = ObReferenceObjectByHandle(a3, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
    v24 = (void ***)Object;
    v62 = Object;
    if ( result < 0 )
    {
      return result;
    }
  }
  else
  {
    if ( !v18 )
    {
      return STATUS_INVALID_CONNECTION;
    }
    LODWORD(v69) = 0;
  }
  v25 = v24;
  v54 = v24;
  inserted = AlpcpLookupMessage((__int64)v24, SDWORD2(v68), v69, (__int64)v14, &v55);
  v27 = v55;
  if ( inserted < 0 )
  {
    goto LABEL_111;
  }
  if ( !v24 )
  {
    v24 = *(void ****)(v55 + 16);
    v62 = v24;
  }
  v28 = *(_DWORD *)(v55 + 40);
  if ( (v28 & 0x80u) != 0 )
  {
    v46 = 1;
    inserted = -1073740029;
    goto LABEL_87;
  }
  if ( (*(unsigned __int16 *)(v55 + 244) & 0xFFFF00FF) != 0xA )
  {
    inserted = -1073741281;
    goto LABEL_111;
  }
  v29 = *(void ****)(v55 + 16);
  if ( v29 != *(void ****)(v55 + 192) )
  {
    goto LABEL_126;
  }
  if ( v29 == v24 )
  {
    v30 = *(_DWORD *)(v55 + 40) & 7;
LABEL_47:
    if ( v30 != 3 || (v28 & 0x2000) != 0 )
    {
      goto LABEL_126;
    }
    v31 = 1;
    goto LABEL_50;
  }
  v30 = *(_DWORD *)(v55 + 40) & 7;
  if ( (v28 & 7) != 0 )
  {
    if ( ((_BYTE)v24[52] & 6) != 6 )
    {
      goto LABEL_126;
    }
    v51 = v24[2];
    if ( !v51 || *v51 != v29 )
    {
      goto LABEL_126;
    }
    goto LABEL_47;
  }
  v48 = *(_QWORD *)(v55 + 24);
  if ( !v48 )
  {
    goto LABEL_126;
  }
  v49 = *(PVOID **)(v48 + 16);
  v50 = (signed __int64 *)(v49 - 2);
  ExAcquirePushLockSharedEx((PULONG_PTR)v49 - 2, 0);
  if ( ((*(_DWORD *)(v48 + 416) >> 1) & 3) == 2 )
  {
    v31 = *v49 == v24 || v49[1] == v24;
  }
  else
  {
    v31 = v49[2] == v24;
  }
  if ( _InterlockedCompareExchange64(v50, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v50);
  }
  KeAbPostRelease((ULONG_PTR)v50);
  v27 = v55;
LABEL_50:
  if ( !v31 )
  {
LABEL_126:
    inserted = -1073740030;
    goto LABEL_104;
  }
  inserted = AlpcpValidateConnectionMessage((__int64)v24, (unsigned __int16 *)&v67, a12);
  if ( inserted < 0 )
  {
LABEL_104:
    v25 = v54;
LABEL_111:
    v46 = 0;
    goto LABEL_87;
  }
  v32 = *(_QWORD *)(v27 + 24);
  BugCheckParameter2 = *(_QWORD *)(v32 + 16);
  if ( (*(_DWORD *)(v32 + 416) & 0x20) != 0 )
  {
    inserted = -1073741769;
    goto LABEL_129;
  }
  if ( ((_DWORD)v24[32] & 0x100000) == 0 )
  {
    v27 = v55;
    if ( (void **)KeGetCurrentThread()->ApcState.Process != v24[3] )
    {
      inserted = -1073741281;
      goto LABEL_104;
    }
  }
  if ( a9 )
  {
    inserted = AlpcpCreatePort(AccessMode, v70, &v56);
    if ( inserted >= 0 )
    {
      v33 = v56;
      inserted = AlpcpInitializePort((__int64)v56, 3, 0);
      if ( inserted >= 0 )
      {
        inserted = AlpcpValidateAndSetPortAttributes(
                     (__int64)v33,
                     (_QWORD *)((unsigned __int64)v83 & ((unsigned __int128)-(__int128)v61 >> 64)),
                     (__int64)v24,
                     0LL,
                     0,
                     0,
                     a12);
        if ( inserted >= 0 )
        {
          v34 = v61 != 0;
          v61 = -(__int64)v61;
          AlpcpSetOwnerProcessPort((__int64)v33, (_DWORD *)((unsigned __int64)v83 & -(__int64)v34));
          if ( a12 )
          {
            v33[104] |= 0x1000u;
          }
          v35 = BugCheckParameter2;
          AlpcpReferenceBlob(BugCheckParameter2);
          v36 = (unsigned __int64 *)(v35 - 16);
          ExAcquirePushLockExclusiveEx(v36, 0);
          v37 = v56;
          v38 = BugCheckParameter2;
          *((_QWORD *)v56 + 2) = BugCheckParameter2;
          *(_QWORD *)(v38 + 8) = v37;
          *(_QWORD *)(v32 + 424) = v24;
          *(_QWORD *)(v32 + 432) = v37;
          v37[53] = v32;
          v37[54] = v32;
          v39 = *(_DWORD *)(v32 + 416);
          if ( (v39 & 0x1000) != 0 && (v37[52] & 0x1000) != 0 )
          {
            *(_DWORD *)(v32 + 416) = v39 | 0x2000;
            *((_DWORD *)v37 + 104) |= 0x2000u;
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v36, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)v36);
          }
          KeAbPostRelease((ULONG_PTR)v36);
          WORD2(v82[6]) = v67 + 40;
          *(_DWORD *)((char *)&v82[6] + 6) = 11;
          v40 = v57;
          v27 = v55;
          inserted = AlpcpSetupMessageDataForDeferredCopy(v55, v71, v57, v67, 0, AccessMode);
          if ( inserted >= 0 )
          {
            if ( !a12
              || !*(_QWORD *)(v27 + 144)
              || (inserted = AlpcpMapLegacyPortRemoteView((unsigned __int64 *)v56, v27 + 104, (__int64)&v77),
                  inserted >= 0) )
            {
              v58 = 1;
              if ( v66 )
              {
                v79 = 0LL;
                LODWORD(v80) = 0;
                inserted = AlpcpMapLegacyPortView((char *)v56, (__int64)&v74, (__int64)v81);
                if ( inserted >= 0 )
                {
                  inserted = AlpcpMapLegacyPortRemoteView((unsigned __int64 *)v32, (__int64)v81, (__int64)&v79);
                  if ( inserted >= 0 )
                  {
                    v76.m128i_i64[1] = v80;
                  }
                }
              }
              else
              {
                inserted = AlpcpCaptureAttributes((__int64)v24, v40, v72, v27, v81);
              }
              if ( inserted >= 0 )
              {
                ObfReferenceObject(v56);
                inserted = ObInsertObjectEx((char *)v56, 0LL, 2031617, 0, 0, 0LL, (__int64 *)&Handle);
                if ( inserted >= 0 )
                {
                  AlpcpReleaseAttributes((_QWORD *)(v27 + 104));
                  *(_OWORD *)(v27 + 104) = v81[0];
                  *(_OWORD *)(v27 + 120) = v81[1];
                  *(_OWORD *)(v27 + 136) = v81[2];
                  *(_OWORD *)(v27 + 152) = v81[3];
                  *(_QWORD *)(v27 + 168) = *(_QWORD *)&v81[4];
                  v58 = 0;
                  v41 = *(_QWORD *)(v27 + 208);
                  if ( v41 )
                  {
                    PsReleaseProcessWakeCounter(v41, *(unsigned int *)(v27 + 264));
                    *(_QWORD *)(v27 + 208) = 0LL;
                  }
                  v42 = *(_QWORD *)(v27 + 216);
                  if ( v42 )
                  {
                    PsReleaseProcessWakeCounter(v42, *(unsigned int *)(v27 + 264));
                    *(_QWORD *)(v27 + 216) = 0LL;
                  }
                  if ( v57 < 0 )
                  {
                    *v65 = (_DWORD)Handle;
                  }
                  else
                  {
                    *(_QWORD *)v65 = Handle;
                  }
                  v43 = a6;
                  if ( !a6 )
                  {
                    v43 = Handle;
                  }
                  *((_QWORD *)v56 + 7) = v43;
                  v44 = v66;
                  if ( v66 )
                  {
                    *v66 = v74;
                    v44[1] = v75;
                    v44[2] = v76;
                  }
                  v45 = v73;
                  if ( v73 )
                  {
                    *v73 = v77;
                    *((_QWORD *)v45 + 2) = v78;
                  }
                  v46 = 0;
                  v82[0] = v56;
                  v82[1] = v27;
                  LODWORD(v82[6]) = 0x10000;
                  inserted = AlpcpDispatchMessage((__int64)v82);
                  v47 = Handle;
                  if ( inserted >= 0 )
                  {
                    v47 = 0LL;
                  }
                  Handle = v47;
                  v27 = 0LL;
                  goto LABEL_86;
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_104;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v32 + 352), 0);
  v52 = *(_DWORD *)(v32 + 416) | 0x10;
  *(_DWORD *)(v32 + 416) = v52;
  if ( (v52 & 0x100) != 0 )
  {
    *(_QWORD *)(v32 + 56) = a6;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 352), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v32 + 352));
  }
  KeAbPostRelease(v32 + 352);
  inserted = 0;
  v27 = v55;
LABEL_129:
  v46 = 1;
LABEL_86:
  v25 = v54;
LABEL_87:
  if ( v27 )
  {
    if ( v58 )
    {
      AlpcpReleaseAttributes(v81);
      v59 = 1;
    }
    if ( v46 )
    {
      AlpcpCancelMessage((__int64)v24, v27, 0x10000);
    }
    else
    {
      AlpcpUnlockMessage(v27);
    }
  }
  if ( v25 )
  {
    ObfDereferenceObject(v25);
  }
  if ( v56 )
  {
    if ( v59 )
    {
      AlpcpFlushResourcesPort((__int64)v56);
    }
    ObfDereferenceObject(v56);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return inserted;
}
