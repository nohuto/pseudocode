/*
 * XREFs of RaidAssignTcgRangeLockingObject
 * Callers:
 *     RaidAdapterStorageTcgAssignLockingObject
 *     RaidUnitStorageTcgAssignLockingObject
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidFillTcgAuthKey
 *     RaidFillTcgLockingInfo
 *     RaidGetTcgLockingObject
 *     RaidGetTcgLockingObjects
 *     RtlStringCbCopyA
 *     TcglibCloseSession
 *     TcglibOpenSession
 *     TcglibSetBand
 *     TcglibSetBandLocationEx
 *     TcglibStartTransaction
 *     TcglibStopTransaction
 */

__int64 __fastcall RaidAssignTcgRangeLockingObject(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4,
        unsigned int a5,
        const void *a6,
        void *a7,
        NTSTRSAFE_PSTR pszDest)
{
  unsigned int v11; // r15d
  int started; // ebx
  int **v13; // rdi
  __int64 v14; // rsi
  int v16; // r8d
  unsigned int v17; // ecx
  unsigned __int64 v18; // r8
  int TcgLockingObjects; // eax
  PVOID v20; // r13
  unsigned int v21; // ebx
  unsigned int v22; // r8d
  unsigned __int64 *v23; // rax
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // r11
  __int64 v28; // r9
  const char *v29; // r8
  void *v30; // rdi
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v34; // [rsp+68h] [rbp-98h]
  const void *v35; // [rsp+70h] [rbp-90h]
  void *v36; // [rsp+78h] [rbp-88h]
  __int128 v37; // [rsp+80h] [rbp-80h] BYREF
  __int128 v38; // [rsp+90h] [rbp-70h]
  __int128 v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+B0h] [rbp-50h]
  _OWORD v41[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v42; // [rsp+D8h] [rbp-28h]
  _BYTE v43[80]; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v44[3]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v45; // [rsp+160h] [rbp+60h]

  v35 = a6;
  v36 = a7;
  v33 = a3;
  v34 = a2;
  v11 = 0;
  v37 = 0LL;
  v40 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  memset_0(v43, 0, sizeof(v43));
  v42 = 0;
  P = 0LL;
  v45 = 0LL;
  memset(v41, 0, sizeof(v41));
  memset(v44, 0, sizeof(v44));
  if ( !a3 )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_DWORD *)a1 == 1431193940 )
  {
    if ( (*(_BYTE *)(a1 + 451) & 0x40) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v13 = *(int ***)(a1 + 3496);
    if ( !v13 )
    {
      return (unsigned int)-1073741637;
    }
    v14 = *(_QWORD *)(a1 + 3504);
  }
  else
  {
    if ( *(_DWORD *)a1 != 1094997074 )
    {
      return (unsigned int)-1073741637;
    }
    if ( (*(_BYTE *)(a1 + 111) & 0x10) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v13 = *(int ***)(a1 + 6008);
    if ( !v13 )
    {
      return (unsigned int)-1073741637;
    }
    v14 = *(_QWORD *)(a1 + 6016);
  }
  if ( !v14 || *(_BYTE *)(v14 + 152) && *(_BYTE *)(v14 + 153) && *(_BYTE *)(v14 + 134) )
  {
    return (unsigned int)-1073741637;
  }
  v16 = *(_DWORD *)(v14 + 100);
  v17 = *(_DWORD *)(v14 + 112) * v16;
  v18 = (unsigned int)(*(_DWORD *)(v14 + 104) * v16);
  if ( (a2 - v17) % v18 || a3 % v18 )
  {
    return (unsigned int)-1073741811;
  }
  TcgLockingObjects = RaidGetTcgLockingObjects((int *)a1, &P, pszDest);
  v20 = P;
  started = TcgLockingObjects;
  if ( TcgLockingObjects >= 0 )
  {
    v21 = *(_DWORD *)(v14 + 128);
    v22 = 0;
    if ( v21 )
    {
      v23 = (unsigned __int64 *)((char *)P + 48);
      do
      {
        if ( *((_DWORD *)v23 - 10) )
        {
          v24 = v23[1];
          if ( v24 )
          {
            if ( (v25 = *v23, v26 = *v23 + v24, v34 >= *v23) && v34 < v26
              || (v20 = P, v27 = v34 + v33, v34 + v33 > v25) && v27 <= v26
              || v34 < v25 && v27 > v26 )
            {
              started = -1073741808;
              goto LABEL_52;
            }
          }
          if ( !*v23 && !v24 && !v11 )
          {
            v11 = v22;
          }
        }
        ++v22;
        v23 += 10;
      }
      while ( v22 < v21 );
      if ( !v11 )
      {
        goto LABEL_51;
      }
      LODWORD(v37) = 56;
      *((_QWORD *)&v37 + 1) = v34 / *(unsigned int *)(v14 + 100);
      *(_QWORD *)&v38 = v33 / *(unsigned int *)(v14 + 100);
      started = RaidFillTcgAuthKey(v13, a4, a5, v35, (unsigned int *)v41, pszDest);
      if ( started < 0 )
      {
        goto LABEL_52;
      }
      started = TcglibOpenSession((__int64)v13, 2, (__int64)v44);
      if ( started < 0 )
      {
        RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibOpenSession");
        goto LABEL_52;
      }
      started = TcglibStartTransaction(v13, (volatile __int32 *)v44);
      if ( started < 0 )
      {
        RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibStartTransaction");
LABEL_42:
        TcglibCloseSession((volatile __int32 *)v13, (__int64)v44);
        goto LABEL_52;
      }
      LOBYTE(v28) = a4;
      started = TcglibSetBandLocationEx((__int64)v13, (volatile __int32 *)v44, v11, v28, (__int64)v41, (__int64)&v37);
      if ( started < 0 )
      {
        v29 = "TcglibSetBandLocationEx";
      }
      else
      {
        started = TcglibSetBand((__int64)v13, (volatile __int32 *)v44, v11, 1, 1, 1, 1, 0LL, 0LL);
        if ( started >= 0 )
        {
          goto LABEL_48;
        }
        v29 = "TcglibSetBand";
      }
      RtlStringCbCopyA(pszDest, 0x20uLL, v29);
LABEL_48:
      TcglibStopTransaction(v13, (volatile __int32 *)v44, started);
      if ( started >= 0 )
      {
        TcglibCloseSession((volatile __int32 *)v13, (__int64)v44);
        v30 = v36;
        memset_0(v36, 0, 0x40uLL);
        started = RaidGetTcgLockingObject((int *)a1, v11, (__int64)v43, pszDest);
        if ( started >= 0 )
        {
          RaidFillTcgLockingInfo((__int64)v43, (__int64)v30);
        }
        goto LABEL_52;
      }
      goto LABEL_42;
    }
LABEL_51:
    started = -1073741670;
  }
LABEL_52:
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 'CTaR');
  }
  return (unsigned int)started;
}
