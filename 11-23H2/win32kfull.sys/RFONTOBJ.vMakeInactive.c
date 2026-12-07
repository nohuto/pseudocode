/*
 * XREFs of ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 * Callers:
 *     ??1RESETFCOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     RFONTOBJ_vConstructPRFONTWrap
 * Callees:
 *     ??0SEMOBJ@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1SEMOBJ@@QEAA@XZ
 *     ?bActive@RFONTOBJ@@QEBA_NAEBVSEMOBJSHARED@@@Z
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?bValid@RFONTOBJ@@QEBAHXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall RFONTOBJ::vMakeInactive(RFONTOBJ *this)
{
  Gre::Base *v2; // rcx
  struct Gre::Base::SESSION_GLOBALS *v3; // rax
  const struct SEMOBJSHARED *v4; // rdx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  struct RFONT **v7; // rbx
  int v8; // esi
  int InactiveHelper; // eax
  struct RFONT *v10; // rcx
  int v11; // ebp
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rdx
  _QWORD v15[2]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v16[112]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(v16, 0, sizeof(v16));
  if ( RFONTOBJ::bValid(this) )
  {
    v3 = Gre::Base::Globals(v2);
    SEMOBJ::SEMOBJ((SEMOBJ *)v15, *((_QWORD *)v3 + 3));
    if ( !RFONTOBJ::bActive(this, v4) )
    {
      SEMOBJ::~SEMOBJ((SEMOBJ *)v15);
      return;
    }
    SEMOBJ::~SEMOBJ((SEMOBJ *)v15);
    v5 = *(_DWORD *)(*(_QWORD *)this + 840LL);
    if ( v5 <= 0xA )
    {
      v7 = (struct RFONT **)v16;
      v8 = 0;
    }
    else
    {
      v6 = 8 * v5 + 32;
      if ( !(_DWORD)v6 )
      {
        return;
      }
      v7 = (struct RFONT **)Win32AllocPoolZInit(v6, 1718382187LL);
      if ( !v7 )
      {
        return;
      }
      v8 = 1;
    }
    InactiveHelper = RFONTOBJ::bMakeInactiveHelper(this, v7);
    v10 = *v7;
    v11 = InactiveHelper;
    if ( *v7 )
    {
      v12 = 0LL;
      do
      {
        v15[0] = v10;
        RFONTOBJ::bMakeInactiveHelper((RFONTOBJ *)v15, 0LL);
        v15[0] = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v15);
        v10 = v7[++v12];
      }
      while ( v10 );
    }
    if ( v8 )
    {
      Win32FreePool(v7);
    }
    if ( v11 )
    {
      v13 = *(_QWORD *)(SGDGetSessionState(v10) + 32);
      GreAcquireSemaphore(*(_QWORD *)(v13 + 13272));
      v14 = *(_QWORD *)(v13 + 13272);
      --*(_DWORD *)(v13 + 13300);
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", v14);
      GreReleaseSemaphoreInternal(*(_QWORD *)(v13 + 13272));
    }
  }
}
