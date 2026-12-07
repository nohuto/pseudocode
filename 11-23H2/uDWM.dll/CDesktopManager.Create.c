/*
 * XREFs of ?Create@CDesktopManager@@SAJPEAUIUnknown@@PEAPEAV1@@Z
 * Callers:
 *     ?DwmClientStartup@@YAJPEAUIUnknown@@@Z
 * Callees:
 *     ??0CDesktopManager@@AEAA@XZ
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopManager::Create(struct IUnknown *a1, struct CDesktopManager **a2)
{
  CDesktopManager *v3; // rax
  CDesktopManager *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v8; // [rsp+48h] [rbp+10h] BYREF
  CDesktopManager *v9; // [rsp+50h] [rbp+18h]

  v8 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v3 = (CDesktopManager *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                            WPF::g_pProcessHeap,
                            816LL);
  v9 = v3;
  if ( v3 )
  {
    v4 = CDesktopManager::CDesktopManager(v3);
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = CDesktopManager::Initialize(v4, a1);
    v6 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F7AC, 1LL, v5, 0x6BEu);
      CBaseObject::Release(v4);
    }
    else
    {
      g_pdmInstance = v4;
    }
  }
  else
  {
    v6 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F7AC, 1LL, -2147024882, 0x6BAu);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v8);
  return v6;
}
