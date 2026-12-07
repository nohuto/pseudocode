/*
 * XREFs of ?UpdatePolicyGainsFromStreamClassPolicyTable@@YAJPEAVTSSession@@PEBGKHHPEAUIDuckingController@@PEAH@Z
 * Callers:
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 *     ?GetStreamClassPolicyGainsForEndpoint@CStreamClassPolicyGainsWrapper@@AEAAXPEBGPEAPEAVCStreamClassPolicyGains@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateStreamClassGainStage@CStreamClassPolicyGains@@QEAAJK_NAEBV?$shared_ptr@VDuckingDescriptor@@@std@@HPEAUIDuckingController@@PEAH@Z
 */

__int64 __fastcall UpdatePolicyGainsFromStreamClassPolicyTable(
        struct TSSession *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        int a5,
        struct IDuckingController *a6,
        int *a7)
{
  struct IDuckingController *v7; // r12
  __int64 v8; // rbp
  _QWORD *v9; // r14
  unsigned int v12; // esi
  unsigned int v13; // eax
  unsigned int v14; // r10d
  _QWORD *i; // rbx
  __int64 v16; // rax
  _QWORD *v17; // rbx
  int v18; // edx
  int updated; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  BOOL v22; // eax
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v27; // [rsp+A8h] [rbp+20h] BYREF

  v7 = a6;
  v8 = a3;
  v9 = &unk_180052000;
  if ( !a4 )
  {
    v9 = &unk_180053200;
  }
  v12 = 0;
  v13 = 0;
  v14 = 0;
  while ( v13 < 0x18 )
  {
    LODWORD(v27) = 0;
    if ( v9[24 * v8 + v14] )
    {
      for ( i = (_QWORD *)*((_QWORD *)a1 + 133); ; i = (_QWORD *)*i )
      {
        if ( !i )
        {
          goto LABEL_23;
        }
        v16 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(i[1]);
        if ( !(unsigned int)_o__wcsicmp(v16, v9[24 * v8 + v12]) )
        {
          break;
        }
      }
      v17 = (_QWORD *)(i[1] + 32LL);
      v18 = *(_DWORD *)(*v17 + 24LL);
      if ( v18 )
      {
        if ( v18 == 1 )
        {
          updated = CStreamClassPolicyGains::UpdateStreamClassGainStage(
                      (LPCRITICAL_SECTION)((char *)a1 + 136),
                      v12,
                      a4 != 0,
                      v17,
                      a5,
                      (__int64)v7,
                      (int *)&v27);
          v20 = updated;
          if ( updated < 0 )
          {
            v21 = 147LL;
            goto LABEL_25;
          }
        }
        else if ( v18 == 2 )
        {
          updated = CStreamClassPolicyGains::UpdateStreamClassGainStage(
                      (LPCRITICAL_SECTION)a1 + 14,
                      v12,
                      a4 != 0,
                      v17,
                      a5,
                      (__int64)v7,
                      (int *)&v27);
          v20 = updated;
          if ( updated < 0 )
          {
            v21 = 157LL;
            goto LABEL_25;
          }
        }
      }
      else
      {
        lpCriticalSection = 0LL;
        CStreamClassPolicyGainsWrapper::GetStreamClassPolicyGainsForEndpoint(
          (struct TSSession *)((char *)a1 + 72),
          a2,
          (struct CStreamClassPolicyGains **)&lpCriticalSection);
        updated = CStreamClassPolicyGains::UpdateStreamClassGainStage(
                    lpCriticalSection,
                    v12,
                    a4 != 0,
                    v17,
                    a5,
                    (__int64)v7,
                    (int *)&v27);
        v20 = updated;
        if ( updated < 0 )
        {
          v21 = 137LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v21,
            (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\streamclasspolicymanager.cpp",
            (const char *)(unsigned int)updated);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1679LL,
            (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
            (const char *)v20);
          return v20;
        }
      }
      v22 = *a7 || (_DWORD)v27;
      *a7 = v22;
    }
LABEL_23:
    v13 = ++v12;
    v14 = v12;
  }
  return 0LL;
}
