/*
 * XREFs of ??1WifiSetting@@QEAA@XZ @ 0x1800CBECC
 * Callers:
 *     _dynamic_atexit_destructor_for__c_retailDemoHotspot__ @ 0x180189AC0 (_dynamic_atexit_destructor_for__c_retailDemoHotspot__.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x180251AC4 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall WifiSetting::~WifiSetting(WifiSetting *this)
{
  unsigned __int64 v1; // rdx
  void *v3; // rcx
  void *v4; // rdx
  unsigned __int64 v5; // rdx
  void *v6; // rcx
  void *v7; // rdx
  void *v8; // [rsp+20h] [rbp-20h] BYREF
  void *v9; // [rsp+28h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 7);
  if ( v1 >= 8 )
  {
    v3 = (void *)*((_QWORD *)this + 4);
    v4 = (void *)(2 * v1 + 2);
    v8 = v4;
    v9 = v3;
    if ( (unsigned __int64)v4 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v9, (unsigned __int64 *)&v8);
      v4 = v8;
      v3 = v9;
    }
    operator delete(v3, (unsigned __int64)v4);
  }
  *((_QWORD *)this + 7) = 7LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 16) = 0;
  v5 = *((_QWORD *)this + 3);
  if ( v5 >= 8 )
  {
    v6 = *(void **)this;
    v7 = (void *)(2 * v5 + 2);
    v9 = v7;
    v8 = v6;
    if ( (unsigned __int64)v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v8, (unsigned __int64 *)&v9);
      v7 = v9;
      v6 = v8;
    }
    operator delete(v6, (unsigned __int64)v7);
  }
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
}
