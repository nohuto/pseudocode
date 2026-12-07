/*
 * XREFs of ?GreFontIsLinked@@YAHPEAUHDC__@@W4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiFontIsLinked
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0IFIOBJR@@QEAA@PEBU_IFIMETRICS@@AEAVRFONTOBJ@@AEAVXDCOBJ@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreFontIsLinked(__int64 a1)
{
  unsigned int v1; // esi
  int v2; // eax
  Gre::Base *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rdx
  char v8; // cl
  __int64 v9; // rdx
  _QWORD v11[4]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v13[8]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v14; // [rsp+E0h] [rbp+77h] BYREF
  int v15; // [rsp+E8h] [rbp+7Fh] BYREF
  int v16; // [rsp+ECh] [rbp+83h]

  v1 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v11, a1);
  if ( v11[0] )
  {
    v2 = *(unsigned __int16 *)(v11[0] + 12LL);
    v14 = 0LL;
    v16 = v2;
    v15 = 18;
    if ( (unsigned int)RFONTOBJ::bInit(
                         (RFONTOBJ *)&v14,
                         (struct XDCOBJ *)v11,
                         0,
                         2u,
                         (const struct RFONTOBJ::Tag *)&v15) )
    {
      GreAcquireSemaphore(*(_QWORD *)(v14 + 504));
    }
    if ( v14 )
    {
      v4 = *(_QWORD *)(v14 + 120);
      Gre::Base::Globals(v3);
      v6 = *(_QWORD *)(SGDGetSessionState(v5) + 32);
      GreAcquireSemaphore(*(_QWORD *)(v6 + 13272));
      v7 = *(_QWORD *)(v6 + 13272);
      ++*(_DWORD *)(v6 + 13300);
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", v7);
      GreReleaseSemaphoreInternal(*(_QWORD *)(v6 + 13272));
      if ( v4 && (*(_DWORD *)(v4 + 12) & 8) == 0 )
      {
        if ( *(_DWORD *)(v14 + 708) )
        {
          LOBYTE(v1) = *(_DWORD *)(v6 + 19352) != 0;
        }
        else if ( *(_QWORD *)(v6 + 13320)
               || *(_QWORD *)(v6 + 13328)
               || *(_DWORD *)(v6 + 19360)
               && (IFIOBJR::IFIOBJR(
                     (IFIOBJR *)v13,
                     *(const struct _IFIMETRICS **)(v4 + 32),
                     (struct RFONTOBJ *)&v14,
                     (struct XDCOBJ *)v11),
                   v8 = *(_BYTE *)(v13[0] + 44LL),
                   v8 != 1)
               && (unsigned __int8)(v8 - 3) > 0xFBu
               && (*(_BYTE *)(v6 + 18736) & (unsigned __int8)(v8 + 2) & 0xF) != 0 )
        {
          v1 = 1;
        }
        else if ( *(_QWORD *)(v4 + 120) )
        {
          v1 = 1;
        }
      }
      GreAcquireSemaphore(*(_QWORD *)(v6 + 13272));
      v9 = *(_QWORD *)(v6 + 13272);
      --*(_DWORD *)(v6 + 13300);
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", v9);
      GreReleaseSemaphoreInternal(*(_QWORD *)(v6 + 13272));
    }
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v14);
    if ( v11[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v11);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v12);
  return v1;
}
