/*
 * XREFs of ?ToString@CAppAudioSessionId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 * Callers:
 *     ?CalculateStaticId@CAudioSessionInstanceId@@AEAAJXZ
 *     ?ToPersistedString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@H@Z
 *     ?ToStreamSwitchString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 * Callees:
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppAudioSessionId::ToString(__int64 a1, const void **a2)
{
  char *v3; // rdx
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // r14

  v3 = *(char **)(a1 + 32);
  v4 = (volatile signed __int32 *)(v3 - 24);
  v5 = (volatile signed __int32 *)((char *)*a2 - 24);
  if ( v3 - 24 != (char *)v5 )
  {
    if ( *((int *)v5 + 4) >= 0 && *(_QWORD *)v4 == *(_QWORD *)v5 )
    {
      v6 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v4, (__int64)v3);
      if ( _InterlockedExchangeAdd(v5 + 4, 0xFFFFFFFF) <= 1 )
      {
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)v5 + 8LL))(*(_QWORD *)v5, v5);
      }
      *a2 = (const void *)(v6 + 6);
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString(a2, v3, *((unsigned int *)v3 - 4));
    }
  }
  return 0LL;
}
