/*
 * XREFs of ??1WifiSetting@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__c_retailDemoHotspot__
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     __security_check_cookie
 */

void __fastcall WifiSetting::~WifiSetting(WifiSetting *this)
{
  unsigned __int64 v1; // rdx
  void *v3; // rcx
  unsigned __int64 v4; // rdx
  void *v5; // rcx
  void *v6; // [rsp+20h] [rbp-20h] BYREF
  void *v7; // [rsp+28h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 7);
  if ( v1 >= 8 )
  {
    v3 = (void *)*((_QWORD *)this + 4);
    v6 = (void *)(2 * v1 + 2);
    v7 = v3;
    if ( (unsigned __int64)v6 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v7, (unsigned __int64 *)&v6);
      v3 = v7;
    }
    operator delete(v3);
  }
  *((_QWORD *)this + 7) = 7LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 16) = 0;
  v4 = *((_QWORD *)this + 3);
  if ( v4 >= 8 )
  {
    v5 = *(void **)this;
    v7 = (void *)(2 * v4 + 2);
    v6 = v5;
    if ( (unsigned __int64)v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v6, (unsigned __int64 *)&v7);
      v5 = v6;
    }
    operator delete(v5);
  }
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
}
