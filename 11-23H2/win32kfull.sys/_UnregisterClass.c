/*
 * XREFs of _UnregisterClass
 * Callers:
 *     NtUserUnregisterClass
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     DestroyClass
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall UnregisterClass(unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v5; // rbx
  int v6; // r14d
  __int64 v7; // rdx
  __int64 v8; // rcx
  PERESOURCE *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _WORD *v19; // rax
  int v20; // r10d
  __int64 v21; // rax
  __int64 v22; // r10
  struct _CALLPROCDATA ***v23; // r9
  struct _CALLPROCDATA **v24; // r8
  struct _CALLPROCDATA *v25; // rdx
  struct _CALLPROCDATA **v26; // rcx
  bool i; // zf
  struct _CALLPROCDATA *v28; // rax
  int v29; // ecx

  v5 = (unsigned __int64)a1;
  v6 = 0;
  if ( !*(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 8)
    || (v9 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v8, v7),
        !ExIsResourceAcquiredSharedLite(*v9)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v11, v10, v12, v13);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  if ( (v5 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v15 = 2147483646LL;
    v16 = 256LL;
    v19 = &gawchAtomScratch;
    v20 = 0;
    v17 = 0LL;
    while ( v16 )
    {
      if ( !v15 )
      {
        goto LABEL_14;
      }
      v18 = *(unsigned __int16 *)v5;
      if ( !(_WORD)v18 )
      {
        goto LABEL_14;
      }
      v5 += 2LL;
      *v19++ = v18;
      --v16;
      --v15;
      ++v17;
    }
    --v19;
    --v17;
    v20 = -2147483643;
LABEL_14:
    *v19 = 0;
    if ( v20 < 0 )
    {
      LOWORD(v5) = 0;
    }
    else
    {
      LOWORD(v5) = UserFindAtom((__int64)&gawchAtomScratch);
    }
  }
  v21 = PsGetCurrentThreadWin32Thread(v16, v15, v17, v18);
  --*(_DWORD *)(v21 + 48);
  v22 = *(_QWORD *)(gptiCurrent + 432LL);
  v23 = (struct _CALLPROCDATA ***)(v22 + 352);
  if ( !(_WORD)v5 || (v24 = *v23) == 0LL )
  {
LABEL_24:
    v23 = (struct _CALLPROCDATA ***)(v22 + 360);
    if ( (_WORD)v5 )
    {
      v26 = *v23;
      for ( i = *v23 == 0LL; !i; i = v26 == 0LL )
      {
        v28 = v26[1];
        if ( *(_WORD *)v28 == (_WORD)v5 && (*((_BYTE *)v28 + 6) & 4) == 0 )
        {
          v6 = 1;
          goto LABEL_31;
        }
        v23 = (struct _CALLPROCDATA ***)v26;
        v26 = (struct _CALLPROCDATA **)*v26;
      }
    }
    v29 = 1411;
    goto LABEL_37;
  }
  while ( 1 )
  {
    v25 = v24[1];
    if ( *(_WORD *)v25 == (_WORD)v5
      && (!a2 || HIWORD(*((_DWORD *)v25 + 16)) == WORD1(a2))
      && (*((_BYTE *)v25 + 6) & 4) == 0 )
    {
      break;
    }
    v23 = (struct _CALLPROCDATA ***)v24;
    v24 = (struct _CALLPROCDATA **)*v24;
    if ( !v24 )
    {
      goto LABEL_24;
    }
  }
LABEL_31:
  if ( *((_DWORD *)*v23 + 18) )
  {
    v29 = 1412;
LABEL_37:
    UserSetLastError(v29);
    return 0LL;
  }
  *a3 = *((_QWORD *)(*v23)[1] + 2);
  a3[1] = *((_QWORD *)(*v23)[1] + 3);
  a3[2] = 0LL;
  if ( v6 )
  {
    *(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) &= ~0x2000u;
  }
  DestroyClass(*(struct tagPROCESSINFO **)(gptiCurrent + 432LL), v23);
  return 1LL;
}
