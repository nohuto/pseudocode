/*
 * XREFs of ?GrePolyTextOutW@@YAHPEAUHDC__@@PEAUtagPOLYTEXTW@@IKW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiPolyTextOutW
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrePolyTextOutW(__int64 a1, unsigned __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rbx
  unsigned int v7; // r14d
  unsigned __int64 v8; // r15
  int **v9; // rsi
  int v10; // edi
  struct _SURFOBJ *v11; // rcx
  _DWORD v13[4]; // [rsp+60h] [rbp-A0h] BYREF
  DC *v14[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v15[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v16[32]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v17[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v18[64]; // [rsp+F0h] [rbp-10h] BYREF
  char v19; // [rsp+130h] [rbp+30h] BYREF

  v5 = a3;
  v7 = 1;
  DCOBJ::DCOBJ((DCOBJ *)v14, a1);
  if ( !v14[0] || (*((_DWORD *)v14[0] + 9) & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    v7 = 0;
  }
  else
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v16);
    v13[1] = *((unsigned __int16 *)v14[0] + 6);
    v13[0] = 22;
    if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v16, (__int64)v14, 0LL) )
    {
      v8 = a2 + 56 * v5;
      if ( a2 < v8 )
      {
        v9 = (int **)(a2 + 48);
        while ( 1 )
        {
          v10 = *((_DWORD *)v9 - 10);
          v11 = (struct _SURFOBJ *)&v19;
          if ( ((30 * v10 + 7) & 0xFFFFFFF8) > 0xC0 )
          {
            v11 = 0LL;
          }
          if ( !(unsigned int)GreExtTextOutWLocked(
                                v14,
                                *((_DWORD *)v9 - 12),
                                *((_DWORD *)v9 - 11),
                                *((_DWORD *)v9 - 6),
                                (struct tagRECT *)((char *)v9 - 20),
                                (unsigned __int16 *)*(v9 - 4),
                                v10,
                                *v9,
                                *(unsigned __int8 *)(*((_QWORD *)v14[0] + 122) + 213LL),
                                v11,
                                a4,
                                (const struct RFONTOBJ::Tag *)v13) )
          {
            break;
          }
          v9 += 7;
          if ( (unsigned __int64)(v9 - 6) >= v8 )
          {
            goto LABEL_13;
          }
        }
        v7 = 0;
      }
    }
    else
    {
      v7 = XDCOBJ::bFullScreen((XDCOBJ *)v14);
    }
LABEL_13:
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v16);
    if ( v17[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v17);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v18);
  }
  if ( v14[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v14);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v15);
  return v7;
}
