/*
 * XREFs of ??1CSleepStudyPowerReference@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCSleepStudyPowerReference@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_SLEEPSTUDY_BLOCKER@@P6AJPEAU1@@Z$1?SleepstudyHelperDestroyBlocker@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 */

void __fastcall CSleepStudyPowerReference::~CSleepStudyPowerReference(CSleepStudyPowerReference *this)
{
  __int64 v2; // rsi
  DWORD LastError; // ebx

  SleepstudyHelperBlockerActiveDereference(*(_QWORD *)this);
  v2 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    LastError = GetLastError();
    SleepstudyHelperDestroyBlocker(v2);
    SetLastError(LastError);
  }
  *(_QWORD *)this = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<_SLEEPSTUDY_BLOCKER *,long (*)(_SLEEPSTUDY_BLOCKER *),&long SleepstudyHelperDestroyBlocker(_SLEEPSTUDY_BLOCKER *),wistd::integral_constant<unsigned __int64,0>,_SLEEPSTUDY_BLOCKER *,_SLEEPSTUDY_BLOCKER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_SLEEPSTUDY_BLOCKER *,long (*)(_SLEEPSTUDY_BLOCKER *),&long SleepstudyHelperDestroyBlocker(_SLEEPSTUDY_BLOCKER *),wistd::integral_constant<unsigned __int64,0>,_SLEEPSTUDY_BLOCKER *,_SLEEPSTUDY_BLOCKER *,0,std::nullptr_t>>(this);
}
