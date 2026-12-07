/*
 * XREFs of ?GreDrawEscape@@YAHPEAUHDC__@@HAEBV?$umptr_r@D@@@Z
 * Callers:
 *     NtGdiDrawEscape
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVEXCLUDERECT@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vExclude@DEVEXCLUDERECT@@QEAAXAEAVXDCOBJ@@PEAU_RECTL@@@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall GreDrawEscape(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v4; // edi
  int v6; // r15d
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, _BYTE *, struct _RECTL *, int, _QWORD); // r13
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  struct REGION *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 *v15; // rsi
  DC *v17[8]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[32]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v19[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v20[64]; // [rsp+C0h] [rbp-40h] BYREF
  struct _RECTL v21; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v22[32]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v23; // [rsp+130h] [rbp+30h]
  _BYTE v24[4]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v25[52]; // [rsp+144h] [rbp+44h] BYREF
  __int64 v26; // [rsp+178h] [rbp+78h]
  __int64 v27; // [rsp+190h] [rbp+90h]
  int v28; // [rsp+198h] [rbp+98h]
  int v29; // [rsp+1C0h] [rbp+C0h]
  __int64 v30; // [rsp+1D0h] [rbp+D0h]

  v4 = 0;
  v6 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v17, a1);
  if ( !v17[0] || !*((_QWORD *)v17[0] + 62) || (**((_DWORD **)v17[0] + 122) & 1) != 0 )
  {
LABEL_27:
    v4 = v6;
    goto LABEL_28;
  }
  if ( a2 != 8 || *(_QWORD *)(a3 + 8) - *(_QWORD *)(a3 + 16) >= 4uLL )
  {
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v19);
    DEVLOCKOBJ::bLock((__int64)v18, (__int64)v17, 0LL);
    v7 = *((_QWORD *)v17[0] + 6);
    v8 = *(__int64 (__fastcall **)(__int64, __int64, _BYTE *, struct _RECTL *, int, _QWORD))(v7 + 2864);
    if ( v8 )
    {
      if ( a2 == 8 )
      {
        v9 = *((_QWORD *)v17[0] + 62);
        v10 = v9 + 112;
        if ( !v9 )
        {
          v10 = 88LL;
        }
        if ( (*(_DWORD *)v10 & 0x200000) == 0 )
        {
          goto LABEL_24;
        }
        v11 = v8(
                (v9 + 24) & -(__int64)(v9 != 0),
                8LL,
                0LL,
                0LL,
                *(_DWORD *)(a3 + 8) - *(_DWORD *)(a3 + 16),
                *(_QWORD *)a3 + *(_QWORD *)(a3 + 16));
      }
      else
      {
        if ( (v18[24] & 1) != 0 )
        {
          v21 = *(struct _RECTL *)((char *)v17[0] + 1032);
          v12 = XDCOBJ::prgnEffRao(v17);
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0;
          v29 = 1;
          v30 = 0LL;
          XCLIPOBJ::vSetup((__int64)v24, (__int64)v12, (__int64)&v21, 0LL);
          if ( ERECTL::bEmpty((ERECTL *)v25) )
          {
            v6 = 1;
          }
          else
          {
            v13 = *((_QWORD *)v17[0] + 62);
            v14 = v13 + 112;
            if ( !v13 )
            {
              v14 = 88LL;
            }
            if ( (*(_DWORD *)v14 & 0x200000) != 0 )
            {
              v15 = (__int64 *)((char *)XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)v17) + 112);
              if ( (*(_DWORD *)(v7 + 40) & 1) != 0 )
              {
                GreAcquireSemaphore(*v15);
                EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", *v15, 5LL);
              }
              v23 = 0LL;
              DEVEXCLUDERECT::vExclude((DEVEXCLUDERECT *)v22, (struct XDCOBJ *)v17, &v21);
              ++*(_DWORD *)(*((_QWORD *)v17[0] + 62) + 92LL);
              v6 = v8(
                     (*((_QWORD *)v17[0] + 62) + 24LL) & -(__int64)(*((_QWORD *)v17[0] + 62) != 0LL),
                     a2,
                     v24,
                     &v21,
                     *(_DWORD *)(a3 + 8) - *(_DWORD *)(a3 + 16),
                     *(_QWORD *)a3 + *(_QWORD *)(a3 + 16));
              DEVEXCLUDERECT::~DEVEXCLUDERECT((DEVEXCLUDERECT *)v22);
              if ( (*(_DWORD *)(v7 + 40) & 1) != 0 )
              {
                EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", *v15);
                GreReleaseSemaphoreInternal(*v15);
              }
            }
          }
          goto LABEL_24;
        }
        v11 = XDCOBJ::bFullScreen((XDCOBJ *)v17);
      }
      v6 = v11;
    }
LABEL_24:
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v18);
    if ( v19[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v19);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v20);
    goto LABEL_27;
  }
LABEL_28:
  DCOBJ::~DCOBJ((DCOBJ *)v17);
  return v4;
}
