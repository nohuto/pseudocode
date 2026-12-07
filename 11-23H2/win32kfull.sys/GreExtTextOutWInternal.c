/*
 * XREFs of ?GreExtTextOutWInternal@@YAHPEAUHDC__@@HHIPEAUtagRECT@@PEAGHPEAHPEAXKW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z
 *     ?GrepExtTextOutW@@YAHPEAUHDC__@@HHIPEBUtagRECT@@PEBGIPEBHW4EntryPoint@RFONTOBJ@@@Z
 *     NtGdiExtTextOutW
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreExtTextOutWInternal(
        __int64 a1,
        LONG a2,
        LONG a3,
        int a4,
        struct tagRECT *a5,
        unsigned __int16 *a6,
        int a7,
        int *a8,
        struct _SURFOBJ *a9,
        unsigned int a10,
        int a11)
{
  unsigned int v12; // edi
  DC *v16; // rcx
  __int64 UserAttr; // rax
  unsigned int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rbx
  _DWORD v22[4]; // [rsp+68h] [rbp-A0h] BYREF
  DC *v23; // [rsp+78h] [rbp-90h] BYREF
  int v24; // [rsp+80h] [rbp-88h]
  __int64 v25; // [rsp+88h] [rbp-80h]
  unsigned int v26; // [rsp+90h] [rbp-78h]
  _OWORD v27[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v28; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-40h]
  int v30; // [rsp+D0h] [rbp-38h]
  _QWORD v31[4]; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v32[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int16 v33; // [rsp+118h] [rbp+10h]
  __int64 v34; // [rsp+120h] [rbp+18h]
  __int64 v35; // [rsp+128h] [rbp+20h]
  __int64 v36; // [rsp+130h] [rbp+28h]

  v12 = 0;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v23);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v27);
  XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v23, a1);
  v16 = v23;
  if ( !v23 )
  {
    goto LABEL_31;
  }
  if ( (*((_DWORD *)v23 + 11) & 2) == 0 )
  {
    if ( !v26 )
    {
      UserAttr = XDCOBJ::GetUserAttr((__int64)&v23);
      if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v23, UserAttr) )
      {
        v16 = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)v23 + 3);
        v23 = 0LL;
LABEL_19:
        if ( v16 )
        {
          if ( v24 && (*((_DWORD *)v16 + 11) & 2) != 0 )
          {
            if ( !v26 )
            {
              v19 = XDCOBJ::GetUserAttr((__int64)&v23);
              v16 = v23;
              if ( v19 )
              {
                DC::RestoreAttributes((__int64)v23, v19);
                v16 = v23;
              }
            }
            *((_DWORD *)v16 + 11) &= ~2u;
            v16 = v23;
            v24 = 0;
          }
          v22[0] = 0;
          v20 = *(_QWORD *)v16;
          if ( IsGlobalsOptimizationFeatureEnabled() )
          {
            HmgDecrementExclusiveReferenceCountExFastOpt(v25, (__int64)v23, v26, (__int64)v22);
          }
          else
          {
            HmgDecrementExclusiveReferenceCountEx((__int64)v23, v26, (__int64)v22);
          }
          if ( v22[0] )
          {
            GrepDeleteDC(v20, 0x2000000LL);
          }
        }
        goto LABEL_31;
      }
      v16 = v23;
    }
    *((_DWORD *)v16 + 11) |= 2u;
    v16 = v23;
    v24 = 1;
  }
  if ( (*((_DWORD *)v16 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v16);
    v16 = v23;
  }
  if ( v16 )
  {
    if ( (*((_DWORD *)v16 + 9) & 0x10000) == 0 )
    {
      v22[1] = *((unsigned __int16 *)v16 + 6);
      v22[0] = a11;
      XDCOBJ::XDCOBJ((XDCOBJ *)v31);
      UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v32);
      v33 = 256;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0;
      v31[0] = 0LL;
      v36 = 0LL;
      v35 = 0LL;
      v34 = 0LL;
      if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)&v28, (__int64)&v23, 0LL) )
      {
        v18 = GreExtTextOutWLocked(
                &v23,
                a2,
                a3,
                a4,
                a5,
                a6,
                a7,
                a8,
                *(unsigned __int8 *)(*((_QWORD *)v23 + 122) + 213LL),
                a9,
                a10,
                (const struct RFONTOBJ::Tag *)v22);
      }
      else
      {
        v18 = XDCOBJ::bFullScreen((XDCOBJ *)&v23);
      }
      v12 = v18;
      DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v28);
      if ( v31[0] )
      {
        DLODCOBJ::vUnlock((DLODCOBJ *)v31);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v32);
      v16 = v23;
    }
    goto LABEL_19;
  }
LABEL_31:
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v27);
  return v12;
}
