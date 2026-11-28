/*
 * XREFs of ??0CXHHostAppManagerBase@@QEAA@XZ @ 0x18042A178
 * Callers:
 *     ??0CredentialResetHostAppManager@@QEAA@XZ @ 0x18042A1F0 (--0CredentialResetHostAppManager@@QEAA@XZ.c)
 *     ??0UserOobeHostAppManager@@QEAA@XZ @ 0x18042A27C (--0UserOobeHostAppManager@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CXHHostAppManagerBase *__fastcall CXHHostAppManagerBase::CXHHostAppManagerBase(CXHHostAppManagerBase *this)
{
  CXHHostAppManagerBase *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  *((_WORD *)this + 12) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CXHHostAppManagerBase::`vftable';
  *((_QWORD *)this + 5) = &CXHHostAppManagerBase::`vftable'{for `IHostAppManager'};
  *((_QWORD *)this + 6) = &CXHHostAppManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>'};
  result = this;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_BYTE *)this + 112) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  return result;
}
