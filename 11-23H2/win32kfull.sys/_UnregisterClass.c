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
  PERESOURCE *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  _WORD *v17; // rax
  int v18; // r10d
  __int64 v19; // rax
  __int64 v20; // r10
  struct _CALLPROCDATA ***v21; // r9
  struct _CALLPROCDATA **v22; // r8
  struct _CALLPROCDATA *v23; // rdx
  struct _CALLPROCDATA **v24; // rcx
  bool i; // zf
  struct _CALLPROCDATA *v26; // rax
  int v27; // ecx

  v5 = (unsigned __int64)a1;
  v6 = 0;
  if ( !*(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 8)
    || (v7 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(),
        !ExIsResourceAcquiredSharedLite(*v7)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v9, v8, v10, v11);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  if ( (v5 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v13 = 2147483646LL;
    v14 = 256LL;
    v17 = &gawchAtomScratch;
    v18 = 0;
    v15 = 0LL;
    while ( v14 )
    {
      if ( !v13 )
      {
        goto LABEL_14;
      }
      v16 = *(unsigned __int16 *)v5;
      if ( !(_WORD)v16 )
      {
        goto LABEL_14;
      }
      v5 += 2LL;
      *v17++ = v16;
      --v14;
      --v13;
      ++v15;
    }
    --v17;
    --v15;
    v18 = -2147483643;
LABEL_14:
    *v17 = 0;
    if ( v18 < 0 )
    {
      LOWORD(v5) = 0;
    }
    else
    {
      LOWORD(v5) = UserFindAtom((__int64)&gawchAtomScratch);
    }
  }
  v19 = PsGetCurrentThreadWin32Thread(v14, v13, v15, v16);
  --*(_DWORD *)(v19 + 48);
  v20 = *(_QWORD *)(gptiCurrent + 432LL);
  v21 = (struct _CALLPROCDATA ***)(v20 + 352);
  if ( !(_WORD)v5 || (v22 = *v21) == 0LL )
  {
LABEL_24:
    v21 = (struct _CALLPROCDATA ***)(v20 + 360);
    if ( (_WORD)v5 )
    {
      v24 = *v21;
      for ( i = *v21 == 0LL; !i; i = v24 == 0LL )
      {
        v26 = v24[1];
        if ( *(_WORD *)v26 == (_WORD)v5 && (*((_BYTE *)v26 + 6) & 4) == 0 )
        {
          v6 = 1;
          goto LABEL_31;
        }
        v21 = (struct _CALLPROCDATA ***)v24;
        v24 = (struct _CALLPROCDATA **)*v24;
      }
    }
    v27 = 1411;
    goto LABEL_37;
  }
  while ( 1 )
  {
    v23 = v22[1];
    if ( *(_WORD *)v23 == (_WORD)v5
      && (!a2 || HIWORD(*((_DWORD *)v23 + 16)) == WORD1(a2))
      && (*((_BYTE *)v23 + 6) & 4) == 0 )
    {
      break;
    }
    v21 = (struct _CALLPROCDATA ***)v22;
    v22 = (struct _CALLPROCDATA **)*v22;
    if ( !v22 )
    {
      goto LABEL_24;
    }
  }
LABEL_31:
  if ( *((_DWORD *)*v21 + 18) )
  {
    v27 = 1412;
LABEL_37:
    UserSetLastError(v27);
    return 0LL;
  }
  *a3 = *((_QWORD *)(*v21)[1] + 2);
  a3[1] = *((_QWORD *)(*v21)[1] + 3);
  a3[2] = 0LL;
  if ( v6 )
  {
    *(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) &= ~0x2000u;
  }
  DestroyClass(*(struct tagPROCESSINFO **)(gptiCurrent + 432LL), v21);
  return 1LL;
}
