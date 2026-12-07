/*
 * XREFs of ?CreateHandle@?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAAJ_KPEA_K@Z
 * Callers:
 *     ?Initialize@CStreamInstance@@UEAAJKW4SYSTEM_AUDIO_STREAM_TYPE@@_KPEAVCPipeInstance@@_J3U_GUID@@@Z
 * Callees:
 *     ??$Generate@_K@RandomExGenerator@wil@@QEAAJPEA_K@Z
 *     ?find@?$UnsortedVectorHandleContainer@_K@wil@@QEBA_N_KPEAPEAUMapping@?$VectorHandleContainerBase@_K@2@@Z
 *     ?insert@?$VectorHandleContainerBase@_K@wil@@IEAAJPEAUMapping@12@_K1@Z
 */

__int64 __fastcall wil::RandomHandleTable<unsigned __int64,wil::UnsortedVectorHandleContainer<unsigned __int64>,wil::RandomExGenerator>::CreateHandle(
        _BYTE *a1,
        __int64 a2,
        __int64 *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  _BYTE *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  *a3 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  if ( dword_1400D03F8 == -1 )
  {
    v5 = -2147024882;
  }
  else
  {
    v8 = 0LL;
    while ( 1 )
    {
      v5 = wil::RandomExGenerator::Generate<unsigned __int64>(&Seed, &v9);
      if ( v5 < 0 )
      {
        break;
      }
      v6 = v9;
      if ( v9 && !wil::UnsortedVectorHandleContainer<unsigned __int64>::find((unsigned int *)&dword_1400D03F8, v9, &v8) )
      {
        v5 = wil::VectorHandleContainerBase<unsigned __int64>::insert((unsigned int *)&dword_1400D03F8, v8, v6, a2);
        if ( v5 >= 0 )
        {
          *a3 = v6;
        }
        break;
      }
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  return (unsigned int)v5;
}
