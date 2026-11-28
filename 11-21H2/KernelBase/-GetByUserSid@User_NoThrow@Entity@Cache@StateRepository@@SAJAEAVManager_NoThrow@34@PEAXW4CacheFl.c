/*
 * XREFs of ?GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000F9F0
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x1800116FC (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 * Callees:
 *     ?Get@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000FABC (-Get@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AE.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800108B4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180011BA8 (-GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGA.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800130F0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::GetByUserSid(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5)
{
  const char *v8; // r9
  int v9; // edi
  const unsigned __int16 *v10; // rdx
  int v11; // eax
  __int64 v12; // r8
  unsigned int LastError; // ebx
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-28h]
  int v17; // [rsp+20h] [rbp-28h]
  __int64 v18[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPWSTR StringSid; // [rsp+60h] [rbp+18h] BYREF

  StringSid = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &StringSid,
    0LL);
  if ( ConvertSidToStringSidW(a2, &StringSid) )
  {
    v9 = (int)a5;
    v10 = StringSid;
    v18[0] = 0LL;
    *a5 = 0;
    v11 = StateRepository::Cache::Entity::User_NoThrow::GetByUserSidAsString(a1, v10, v18);
    LastError = v11;
    if ( v11 < 0 )
    {
      v15 = 233LL;
    }
    else
    {
      if ( !v18[0]
        || (v16 = v9,
            v11 = StateRepository::Cache::Entity::User_NoThrow::Get(a1, v18[0], v12, a4),
            LastError = v11,
            v11 >= 0) )
      {
        LastError = 0;
        goto LABEL_6;
      }
      v15 = 236LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)(unsigned int)v11,
      v16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD2,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)LastError,
      v17);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xD0,
                  (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
                  v8);
  }
LABEL_6:
  if ( StringSid )
    LocalFree(StringSid);
  return LastError;
}
