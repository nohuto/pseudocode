/*
 * XREFs of ?GrepGetTextCharsetInfo@@YAHPEAUHDC__@@PEAUtagFONTSIGNATURE@@KW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     GreGetTextCharsetInfo
 *     NtGdiGetTextCharsetInfo
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     GreGetCharSet
 */

__int64 __fastcall GrepGetTextCharsetInfo(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  _DWORD v13[4]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v14[4]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+28h] BYREF

  v7 = (unsigned int)GreGetCharSet(a1) >> 16;
  if ( !a2 )
  {
    return v7;
  }
  DCOBJ::DCOBJ((DCOBJ *)v14, a1);
  if ( !v14[0] )
  {
    EngSetLastError(6u);
    v7 = 1;
    goto LABEL_15;
  }
  v8 = *(unsigned __int16 *)(v14[0] + 12LL);
  v16 = 0LL;
  v13[1] = v8;
  v13[0] = a4;
  if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v16, (struct XDCOBJ *)v14, 0, 2u, (const struct RFONTOBJ::Tag *)v13) )
  {
    GreAcquireSemaphore(*(_QWORD *)(v16 + 504));
  }
  if ( v16 )
  {
    v9 = *(_QWORD *)(v16 + 120);
    if ( v9 )
    {
      v10 = *(_QWORD *)(v9 + 32);
      if ( *(_DWORD *)(v10 + 4) > 4u && (v11 = *(int *)(v10 + 196), (_DWORD)v11) )
      {
        *(_OWORD *)a2 = *(_OWORD *)(v11 + v10);
        *(_QWORD *)(a2 + 16) = *(_QWORD *)(v11 + v10 + 16);
      }
      else
      {
        *(_OWORD *)a2 = 0LL;
        *(_DWORD *)(a2 + 16) = 0;
        *(_DWORD *)(a2 + 20) = 0;
      }
      goto LABEL_13;
    }
    EngSetLastError(6u);
  }
  v7 = 1;
LABEL_13:
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v16);
LABEL_15:
  if ( v14[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v14);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v15);
  return v7;
}
