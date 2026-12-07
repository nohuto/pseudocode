/*
 * XREFs of CmQueryLayeredKey
 * Callers:
 *     CmQueryKey
 * Callees:
 *     __security_check_cookie
 *     CmGetKeyFlags
 *     CmpCleanupKcbStack
 *     CmpCleanupKeyNodeStack
 *     CmpConstructNameWithStatus
 *     CmpGetKcbAtLayerHeight
 *     CmpInitializeKcbStack
 *     CmpInitializeKeyNodeStack
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsKeyStackSymlink
 *     CmpLockKcbStackShared
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpQueryKeyDataFromKeyNodeStack
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpStartKeyNodeStackFromKcbStack
 *     CmpUnlockKcbStack
 *     ExFreePoolWithTag
 *     KCBNeedsVirtualImage_0
 *     memmove
 *     memset
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmQueryLayeredKey(__int64 a1, int a2, unsigned int *a3, unsigned int a4, unsigned int *a5)
{
  __int64 v9; // r12
  signed int started; // ebx
  __int64 v11; // r8
  unsigned int v12; // ebx
  const void **v13; // r9
  unsigned int v14; // ecx
  bool v16; // al
  int v17; // ebx
  bool v18; // al
  unsigned int v19; // ecx
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // esi
  unsigned int v24; // eax
  __int16 v25; // dx
  __int64 KcbAtLayerHeight; // rax
  __int16 v27; // dx
  __int64 v28; // rbx
  int v29; // r9d
  int v30; // eax
  char v31; // [rsp+30h] [rbp-128h]
  PVOID P; // [rsp+40h] [rbp-118h] BYREF
  _OWORD v33[2]; // [rsp+48h] [rbp-110h] BYREF
  __int128 v34; // [rsp+68h] [rbp-F0h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-C0h] BYREF
  __int16 v36[40]; // [rsp+C0h] [rbp-98h] BYREF

  memset(v33, 0, sizeof(v33));
  memset(v36, 0, 0x4AuLL);
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  CmpInitializeKcbStack((__int64)v33);
  v31 = 0;
  CmpInitializeKeyNodeStack(v36);
  P = 0LL;
  v34 = 0LL;
  v9 = *(_QWORD *)(a1 + 8);
  started = CmpStartKcbStackForTopLayerKcb((__int64)v33, v9);
  if ( started < 0 )
  {
    goto LABEL_11;
  }
  CmpLockKcbStackShared((__int64)v33);
  v31 = 1;
  if ( a2 == 3 )
  {
    if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) && (*(_DWORD *)(a1 + 48) & 1) != 0 )
    {
      started = -1073740763;
    }
    else
    {
      started = CmpConstructNameWithStatus(v9, &P, v11);
      if ( started >= 0 )
      {
        v12 = *(unsigned __int16 *)P + 4;
        *a5 = v12;
        if ( a4 >= 4 )
        {
          v13 = (const void **)P;
          *a3 = *(unsigned __int16 *)P;
          v14 = a4 - 4;
          if ( a4 - 4 >= *(unsigned __int16 *)v13 )
          {
            v14 = *(unsigned __int16 *)v13;
          }
          memmove(a3 + 1, v13[1], v14);
          if ( v12 > a4 )
          {
            started = -2147483643;
          }
          else
          {
            started = CmpIsKeyDeletedForKeyBody(a1, 0LL) != 0 ? 0xC000017C : 0;
          }
        }
        else
        {
          started = -1073741789;
        }
      }
    }
    goto LABEL_11;
  }
  started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
  if ( started < 0 )
  {
    goto LABEL_11;
  }
  if ( a2 == 6 )
  {
    SeCaptureSubjectContextEx(KeGetCurrentThread(), KeGetCurrentThread()->Process, &SubjectContext);
    v16 = KCBNeedsVirtualImage_0(v9, (__int64)&SubjectContext);
    v17 = v16 | v34 & 0xFFFFFFFE;
    v18 = KCBNeedsVirtualImage_0(v9, (__int64)&SubjectContext);
    v19 = *(_DWORD *)(v9 + 184);
    if ( !v18 || (v20 = 2, (v19 & 0x20) != 0) )
    {
      v20 = 0;
    }
    v21 = v20 | v17 & 0xFFFFFFFD;
    if ( !CmpVEEnabled || (v22 = 4, (v19 & 0x1000000) == 0) )
    {
      v22 = 0;
    }
    v23 = v22 & 0xFFFFFFE7 | v21 & 0xFFFFFFE3 | ((HIWORD(v19) & 0x80 | (v19 >> 19) & 0x40) >> 3);
    SeReleaseSubjectContext(&SubjectContext);
    *a5 = 4;
    if ( a4 < 4 )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *a3 = v23;
    goto LABEL_30;
  }
  if ( a2 == 8 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 32) + 4112LL) & 1) != 0 )
    {
      v24 = v34 & 0xFFFFFFFE;
    }
    else
    {
      v24 = v34 | 1;
    }
    *a5 = 4;
    if ( a4 < 4 )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *a3 = v24;
    goto LABEL_30;
  }
  v25 = *(_WORD *)(v9 + 66);
  if ( v25 < 0 )
  {
LABEL_43:
    v28 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)v33, v25);
      if ( *(_DWORD *)(KcbAtLayerHeight + 40) != -1 )
      {
        break;
      }
      v25 = v27 - 1;
      if ( v25 < 0 )
      {
        goto LABEL_43;
      }
    }
    v28 = KcbAtLayerHeight;
  }
  if ( a2 == 5 )
  {
    LODWORD(v34) = CmGetKeyFlags(v28, 0LL);
    DWORD1(v34) = *(int *)(v28 + 40) < 0;
    if ( CmpIsKeyStackSymlink((__int64)v33) )
    {
      DWORD1(v34) = v29 | 2;
    }
    v30 = (*(_DWORD *)(v28 + 184) >> 4) & 0xF;
    *a5 = 12;
    if ( a4 < 0xC )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *(_QWORD *)a3 = v34;
    a3[2] = v30;
LABEL_30:
    started = 0;
    goto LABEL_11;
  }
  started = CmpStartKeyNodeStackFromKcbStack((__int64)v36, (__int64)v33, a1);
  if ( started >= 0 )
  {
    started = CmpQueryKeyDataFromKeyNodeStack(v36, a2, (__int64)a3, a4, a5);
    if ( started >= 0 )
    {
      started = 0;
    }
  }
LABEL_11:
  CmpCleanupKeyNodeStack((__int64)v36);
  if ( P )
  {
    ExFreePoolWithTag(P, 'bNMC');
  }
  if ( v31 )
  {
    CmpUnlockKcbStack((__int64)v33);
  }
  CmpCleanupKcbStack((__int64)v33);
  return (unsigned int)started;
}
