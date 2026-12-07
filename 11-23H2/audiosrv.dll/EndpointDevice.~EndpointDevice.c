/*
 * XREFs of ??1EndpointDevice@@MEAA@XZ
 * Callers:
 *     ??_GEndpointDevice@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall EndpointDevice::~EndpointDevice(EndpointDevice *this)
{
  unsigned __int64 v2; // rdx
  void *v3; // rcx
  unsigned __int64 v4; // rdx
  void *v5; // rcx
  unsigned __int64 v6; // rdx
  void *v7; // rcx
  unsigned __int64 v8; // rdx
  void *v9; // rcx
  unsigned __int64 v10; // [rsp+40h] [rbp+20h] BYREF
  void *v11; // [rsp+48h] [rbp+28h] BYREF

  *(_QWORD *)this = &EndpointDevice::`vftable'{for `IEndpointDevice'};
  *((_QWORD *)this + 1) = &EndpointDevice::`vftable'{for `CUnknown'};
  v2 = *((_QWORD *)this + 22);
  if ( v2 >= 8 )
  {
    v3 = (void *)*((_QWORD *)this + 19);
    v10 = 2 * v2 + 2;
    v11 = v3;
    if ( v10 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v11, &v10);
      v3 = v11;
    }
    operator delete(v3);
  }
  *((_QWORD *)this + 21) = 0LL;
  *((_WORD *)this + 76) = 0;
  *((_QWORD *)this + 22) = 7LL;
  v4 = *((_QWORD *)this + 18);
  if ( v4 >= 8 )
  {
    v5 = (void *)*((_QWORD *)this + 15);
    v10 = 2 * v4 + 2;
    v11 = v5;
    if ( v10 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v11, &v10);
      v5 = v11;
    }
    operator delete(v5);
  }
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 7LL;
  *((_WORD *)this + 60) = 0;
  v6 = *((_QWORD *)this + 11);
  if ( v6 >= 8 )
  {
    v7 = (void *)*((_QWORD *)this + 8);
    v10 = 2 * v6 + 2;
    v11 = v7;
    if ( v10 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v11, &v10);
      v7 = v11;
    }
    operator delete(v7);
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_WORD *)this + 32) = 0;
  v8 = *((_QWORD *)this + 7);
  if ( v8 >= 8 )
  {
    v9 = (void *)*((_QWORD *)this + 4);
    v10 = 2 * v8 + 2;
    v11 = v9;
    if ( v10 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v11, &v10);
      v9 = v11;
    }
    operator delete(v9);
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 7LL;
  *((_WORD *)this + 16) = 0;
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this + 3);
  *((_QWORD *)this + 1) = &CUnknown::`vftable';
}
