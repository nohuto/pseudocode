/*
 * XREFs of ?Copy@CAudioSessionInstanceId@@QEAAJAEBV1@@Z
 * Callers:
 *     ?FinishConstruction@CAudioSession@@UEAAJPEAVCAudioSessionManager@@PEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKU_GUID@@@Z
 * Callees:
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
 *     ?Copy@CAppAudioSessionId@@QEAAJAEBV1@@Z
 *     ?Copy@CAudioEndpointId@@QEAAJAEBV1@@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAudioSessionInstanceId::Copy(const void **this, char **a2)
{
  char *v4; // rdx
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // r14

  if ( (int)CAudioEndpointId::Copy(this, a2) < 0
    || (*((_DWORD *)this + 14) = *((_DWORD *)a2 + 14),
        *((_DWORD *)this + 15) = *((_DWORD *)a2 + 15),
        *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16),
        (int)CAppAudioSessionId::Copy((CAppAudioSessionId *)(this + 1), (const struct CAppAudioSessionId *)(a2 + 1)) < 0) )
  {
    JUMPOUT(0x1800873D6LL);
  }
  v4 = a2[9];
  v5 = (volatile signed __int32 *)(v4 - 24);
  v6 = (volatile signed __int32 *)((char *)this[9] - 24);
  if ( v4 - 24 != (char *)v6 )
  {
    if ( *((int *)v6 + 4) >= 0 && *(_QWORD *)v5 == *(_QWORD *)v6 )
    {
      v7 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v5, (__int64)v4);
      if ( _InterlockedExchangeAdd(v6 + 4, 0xFFFFFFFF) <= 1 )
      {
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)v6 + 8LL))(*(_QWORD *)v6, v6);
      }
      this[9] = (const void *)(v7 + 6);
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString(this + 9, v4, *((unsigned int *)v4 - 4));
    }
  }
  return 0LL;
}
