/*
 * XREFs of ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x18015201C
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801518C4 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180150E94 (-AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z @ 0x1803FC70C (-IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CActionExecutionBroker::s_GetProgIdFromAssoc(
        const unsigned __int16 *lpString2,
        unsigned __int16 **a2)
{
  const struct _GUID *v4; // rdx
  int v5; // ebx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, __int64, _QWORD, LPCWSTR *); // rdi
  const unsigned __int16 *v8; // r8
  unsigned __int16 *v9; // rax
  LPCWSTR lpSubKey; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  void *v14; // [rsp+78h] [rbp+28h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  v5 = AssocCreateAndInit(lpString2, v4, &v14);
  if ( v5 >= 0 )
  {
    v6 = v14;
    lpSubKey = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v7 = *(__int64 (__fastcall **)(void *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v14 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
    v12 = -1LL;
    v13 = -1LL;
    v5 = v7(v6, 458756LL, 0LL, &lpSubKey);
    if ( v5 >= 0 )
    {
      if ( ImmersiveAssociationHelpers::IsProgIdValid(lpSubKey, (LPCWCH)lpString2, v8) )
      {
        v9 = (unsigned __int16 *)lpSubKey;
        v5 = 0;
        lpSubKey = 0LL;
        v13 = 0LL;
        v12 = 0LL;
        *a2 = v9;
      }
      else
      {
        v5 = -2147023741;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v5;
}
