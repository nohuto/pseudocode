/*
 * XREFs of ?HandleNotification@CExtendedChangeNotificationSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z @ 0x1801B8490
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_5a34b81e268daf27f9c6f76794f6b237_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_5a34b81e268daf27f9c6f76794f6b237_@@@Z @ 0x1801B830C (--$_Notify@V_lambda_5a34b81e268daf27f9c6f76794f6b237_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

void __fastcall CExtendedChangeNotificationSingleton::HandleNotification(__int64 a1, __int64 a2)
{
  DWORD v4; // edx
  void *v5; // rcx
  HANDLE v6; // rax
  LPITEMIDLIST v7; // rdx
  int v8; // ecx
  unsigned int *v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF
  LONG plEvent; // [rsp+50h] [rbp+18h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+58h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a2 + 8) == 1027 )
  {
    v4 = *(_DWORD *)(a2 + 24);
    v5 = *(void **)(a2 + 16);
    v10 = 0;
    v6 = SHChangeNotification_Lock(v5, v4, &pppidl, &plEvent);
    if ( v6 )
    {
      if ( plEvent == 0x4000000 )
      {
        v7 = *pppidl;
        if ( *pppidl )
        {
          v8 = v10;
          if ( *(_DWORD *)v7->mkid.abID == 11 )
            v8 = *(_DWORD *)v7->mkid.abID;
          v10 = v8;
        }
      }
      SHChangeNotification_Unlock(v6);
    }
    if ( v10 )
    {
      v9 = (unsigned int *)&v10;
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_5a34b81e268daf27f9c6f76794f6b237_>(
        a1 - 168,
        &v9);
    }
  }
}
