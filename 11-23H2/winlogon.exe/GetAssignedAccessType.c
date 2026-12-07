/*
 * XREFs of ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     GetAssignedAccessTypeForUser
 *     GetSidStringFromToken
 */

__int64 __fastcall GetAssignedAccessType(void *a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  int v4; // esi
  int AssignedAccessTypeForUser; // eax
  int v6; // ecx
  int v7; // edi
  HLOCAL hMem; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  int v12; // [rsp+68h] [rbp+28h] BYREF

  CoInitializeEx(0LL, 0);
  v2 = 0;
  hMem = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( (int)GetSidStringFromToken(a1, (LPWSTR *)&hMem) < 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&hMem);
LABEL_7:
    hMem = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    if ( (int)GetSidStringFromToken(a1, (LPWSTR *)&hMem) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&hMem);
    }
    else
    {
      AssignedAccessTypeForUser = GetAssignedAccessTypeForUser(
                                    (unsigned __int16 *)hMem,
                                    0,
                                    (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v12);
      v6 = 0;
      v7 = 0;
      if ( AssignedAccessTypeForUser >= 0 )
      {
        v6 = v12;
      }
      LOBYTE(v7) = v6 == 2;
      if ( hMem )
      {
        LocalFree(hMem);
      }
      v2 = v7;
    }
    v3 = 2 * v2;
    goto LABEL_14;
  }
  v3 = 1;
  v4 = 0;
  if ( (int)GetAssignedAccessTypeForUser(
              (unsigned __int16 *)hMem,
              1,
              (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v12) >= 0 )
  {
    v4 = v12;
  }
  if ( hMem )
  {
    LocalFree(hMem);
  }
  if ( v4 != 1 )
  {
    goto LABEL_7;
  }
LABEL_14:
  CoUninitialize();
  return v3;
}
