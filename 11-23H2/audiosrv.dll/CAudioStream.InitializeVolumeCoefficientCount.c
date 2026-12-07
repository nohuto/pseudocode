/*
 * XREFs of ?InitializeVolumeCoefficientCount@CAudioStream@@QEAAJI@Z
 * Callers:
 *     ?InitializeAPOs@CAudioStream@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeHardwareStreamControls@CAudioStream@@UEAAJPEAUIAudioDeviceGraph@@@Z
 *     ?RuntimeClassInitialize@CAudioStream@@QEAAJPEAUIAudioProcess@@_NKPEAUVadServerSettings@@W4SYSTEM_AUDIO_STREAM_TYPE@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??$?4U?$default_delete@$$BY0A@M@std@@$0A@@?$unique_ptr@$$BY0A@MU?$default_delete@$$BY0A@M@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioStream::InitializeVolumeCoefficientCount(CAudioStream *this, unsigned int a2)
{
  SIZE_T v3; // rax
  _QWORD *v4; // r14
  unsigned int v5; // ebx
  SIZE_T v6; // rax
  _QWORD *v7; // rsi
  SIZE_T v8; // rax
  __int64 v9; // rcx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v13; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 24) == a2 )
  {
    return 0LL;
  }
  *((_DWORD *)this + 24) = a2;
  v3 = 4LL * a2;
  if ( !is_mul_ok(a2, 4uLL) )
  {
    v3 = -1LL;
  }
  v4 = (_QWORD *)((char *)this + 528);
  v13 = operator new[](v3, (const struct std::nothrow_t *)&std::nothrow);
  std::unique_ptr<float [0]>::operator=<std::default_delete<float [0]>,0>((void **)this + 66, &v13);
  v5 = 0;
  if ( v13 )
  {
    operator delete(v13);
  }
  if ( *v4 )
  {
    v6 = 4LL * *((unsigned int *)this + 24);
    if ( !is_mul_ok(*((unsigned int *)this + 24), 4uLL) )
    {
      v6 = -1LL;
    }
    v7 = (_QWORD *)((char *)this + 120);
    v13 = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    std::unique_ptr<float [0]>::operator=<std::default_delete<float [0]>,0>((void **)this + 15, &v13);
    if ( v13 )
    {
      operator delete(v13);
    }
    if ( *v7 )
    {
      v8 = 4LL * *((unsigned int *)this + 24);
      if ( !is_mul_ok(*((unsigned int *)this + 24), 4uLL) )
      {
        v8 = -1LL;
      }
      v13 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
      std::unique_ptr<float [0]>::operator=<std::default_delete<float [0]>,0>((void **)this + 16, &v13);
      if ( v13 )
      {
        operator delete(v13);
      }
      if ( *((_QWORD *)this + 16) )
      {
        if ( *((_DWORD *)this + 24) )
        {
          do
          {
            v9 = v5++;
            *(_DWORD *)(*v4 + 4 * v9) = 1065353216;
            *(_DWORD *)(*v7 + 4 * v9) = 1065353216;
          }
          while ( v5 < *((_DWORD *)this + 24) );
        }
        return 0LL;
      }
      v11 = 200LL;
    }
    else
    {
      v11 = 198LL;
    }
  }
  else
  {
    v11 = 196LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
