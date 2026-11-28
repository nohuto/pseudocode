/*
 * XREFs of WfpSetVpnTriggerSecurityDescriptor @ 0x1C016D748
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0086590 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     StringCbCopyW @ 0x1C016BC6C (StringCbCopyW.c)
 *     StringCchLengthW @ 0x1C016BCE0 (StringCchLengthW.c)
 *     WfpCopyTriggerProcessEntryList @ 0x1C016BE98 (WfpCopyTriggerProcessEntryList.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C016C430 (WfpDecrementTriggerCountAndQ.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x1C016C790 (WfpFreeSecurityDescriptorEntry.c)
 *     WfpLookupTriggerProcessEntry @ 0x1C016CFD4 (WfpLookupTriggerProcessEntry.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C016F3F8 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpSetVpnTriggerSecurityDescriptor(void *Src, STRSAFE_LPCWSTR pszSrc, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  ULONG v9; // r14d
  void *v10; // rbx
  size_t v11; // rbx
  void **v12; // r14
  __int128 *v13; // rbx
  __int64 v14; // rcx
  struct _KPROCESS *v15; // rdx
  __int128 *v16; // rdi
  __int64 v17; // rdx
  __int128 **v18; // rax
  __int128 *v19; // rbx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // rax
  int v26; // [rsp+28h] [rbp-D8h]
  __int64 v27; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  size_t pcchLength; // [rsp+50h] [rbp-B0h] BYREF
  __int128 *v31; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  void *v33; // [rsp+68h] [rbp-98h] BYREF
  __int128 v34; // [rsp+70h] [rbp-90h] BYREF
  __int128 v35; // [rsp+80h] [rbp-80h] BYREF
  __int128 v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+A0h] [rbp-60h]
  __int128 v38; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v39; // [rsp+B8h] [rbp-48h]
  _BYTE v40[24]; // [rsp+C8h] [rbp-38h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v42; // [rsp+100h] [rbp+0h]
  __int128 v43; // [rsp+110h] [rbp+10h]
  __int128 v44; // [rsp+120h] [rbp+20h]
  __int64 v45[8]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v46; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v47[128]; // [rsp+180h] [rbp+80h] BYREF

  v33 = 0LL;
  LOWORD(v27) = 0;
  BYTE2(v27) = 0;
  v32 = 0LL;
  pcchLength = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v28 = 0LL;
  memset(v45, 0, sizeof(v45));
  v29 = 0;
  HIDWORD(v27) = 0;
  v37 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v34 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  memset(v40, 0, 20);
  v35 = 0LL;
  v36 = 0LL;
  memset(v47, 0, sizeof(v47));
  *a3 = 0LL;
  v46 = 0LL;
  v6 = WfpPoolAllocNonPaged(48LL, 0x6E707641u, &v32);
  v7 = v32;
  v8 = v6;
  if ( v6 )
    goto LABEL_24;
  *(_QWORD *)(v32 + 8) = v32;
  *(_QWORD *)v7 = v7;
  v9 = RtlLengthSecurityDescriptor(Src);
  v8 = WfpPoolAllocNonPaged(v9, 0x6E707641u, (__int64 *)&v33);
  if ( v8 )
    goto LABEL_24;
  v10 = v33;
  memmove(v33, Src, v9);
  *(_QWORD *)(v7 + 16) = v10;
  *(_DWORD *)(v7 + 32) = v9;
  *(_DWORD *)(v7 + 36) = 0;
  if ( qword_1C0226710 )
    WfpCopyTriggerProcessEntryList((_QWORD **)qword_1C0226710, v7);
  StringCchLengthW(pszSrc, 0x7FFFFFFFuLL, &pcchLength);
  v11 = 2 * pcchLength + 2;
  pcchLength = v11;
  v8 = WfpPoolAllocNonPaged(v11, 0x6E707641u, (__int64 *)(v7 + 24));
  if ( v8 )
  {
LABEL_24:
    if ( v8 && v7 )
      WfpFreeSecurityDescriptorEntry((void **)v7);
  }
  else
  {
    StringCbCopyW(*(STRSAFE_LPWSTR *)(v7 + 24), v11, pszSrc);
    WfpAcquireFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v27);
    v12 = (void **)qword_1C0226710;
    qword_1C0226710 = v7;
    if ( v12 )
    {
      *((_QWORD *)&v28 + 1) = &v28;
      *(_QWORD *)&v28 = &v28;
      WfpCopyTriggerProcessEntryList((_QWORD **)v12, (__int64)&v28);
      WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v27);
      v13 = (__int128 *)v28;
      *(_QWORD *)&v34 = 16LL;
      v14 = *(_QWORD *)(qword_1C0226710 + 16);
      *(_QWORD *)v40 = &v46;
      *((_QWORD *)&v38 + 1) = &v34;
      *((_QWORD *)&v35 + 1) = (char *)&v27 + 4;
      *(_QWORD *)&v36 = &v29;
      *((_QWORD *)&v36 + 1) = v47;
      *((_QWORD *)&v34 + 1) = v14;
      *(_QWORD *)&v38 = 56LL;
      *(_OWORD *)&v40[8] = 0LL;
      v39 = 0x2000000uLL;
      *(_QWORD *)&v35 = 0x100000028LL;
      v37 = 0LL;
      while ( v13 != &v28 )
      {
        v15 = (struct _KPROCESS *)*((_QWORD *)v13 + 2);
        v31 = v13;
        v16 = v13;
        SeCaptureSubjectContextEx(0LL, v15, &SubjectContext);
        SeLockSubjectContext(&SubjectContext);
        LOBYTE(v26) = 1;
        LOBYTE(v17) = 1;
        SeSrpAccessCheck(&SubjectContext, v17, &v38, &v35, 0LL, v26, v27, v28);
        SeUnlockSubjectContext(&SubjectContext);
        SeReleaseSubjectContext(&SubjectContext);
        v13 = *(__int128 **)v13;
        if ( HIDWORD(v27) == 0x10000000 )
        {
          if ( *((__int128 **)v13 + 1) != v16 || (v18 = (__int128 **)*((_QWORD *)v16 + 1), *v18 != v16) )
LABEL_22:
            __fastfail(3u);
          *v18 = v13;
          *((_QWORD *)v13 + 1) = v18;
          WfpPoolFree((void **)&v31);
        }
      }
      WfpAcquireFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v27);
      v19 = (__int128 *)v28;
      while ( v19 != &v28 )
      {
        v20 = *((_QWORD *)v19 + 2);
        v31 = v19;
        v19 = *(__int128 **)v19;
        v21 = WfpLookupTriggerProcessEntry(v20);
        if ( v21 )
        {
          v22 = *v21;
          if ( *(_QWORD **)(*v21 + 8LL) != v21 )
            goto LABEL_22;
          v23 = (_QWORD *)v21[1];
          if ( (_QWORD *)*v23 != v21 )
            goto LABEL_22;
          v24 = qword_1C0226710;
          *v23 = v22;
          *(_QWORD *)(v22 + 8) = v23;
          _InterlockedDecrement((volatile signed __int32 *)(v24 + 36));
          LODWORD(v45[0]) = 6;
          v45[3] = *(_QWORD *)(qword_1C0226710 + 24);
          WfpDecrementTriggerCountAndQ(v45[3], (__int64)v45, 0);
          WfpPoolFree((void **)&v31);
        }
      }
    }
    WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v27);
    if ( v12 )
    {
      WfpFreeSecurityDescriptorEntry(v12);
      if ( !globalTriggerCount )
        WfpVpnStartDisconnectDebounceTimer();
    }
  }
  return (unsigned int)v8;
}
