/*
 * XREFs of ?ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x18000FDE4
 * Callers:
 *     ?Get@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000FABC (-Get@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AE.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18000FEFC (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?SetUserSid@User_NoThrow@Entity@Cache@StateRepository@@QEAAJPEAX@Z @ 0x18000FF1C (-SetUserSid@User_NoThrow@Entity@Cache@StateRepository@@QEAAJPEAX@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x180012210 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800130F0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180015368 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::ContextToObject(
        StateRepository::Cache::Context_NoThrow *a1,
        StateRepository::Cache::Entity::User_NoThrow *a2,
        __int64 a3,
        __int64 a4)
{
  int Field; // ebx
  __int64 v7; // rcx
  LPCWSTR v8; // rcx
  BOOL v9; // ebx
  const char *v10; // r9
  int v11; // eax
  LPCWSTR v13; // rcx
  void *v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 *p_StringSid; // [rsp+28h] [rbp-18h]
  PSID Sid; // [rsp+30h] [rbp-10h] BYREF
  char v17; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  LPCWSTR StringSid; // [rsp+60h] [rbp+20h] BYREF

  StringSid = 0LL;
  Sid = 0LL;
  p_StringSid = (__int64 *)&StringSid;
  v17 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"UserSid", (unsigned __int16 **)&Sid);
  if ( v17 )
  {
    v7 = *p_StringSid;
    *p_StringSid = (__int64)Sid;
    if ( v7 )
      SRCache_Free(v7);
  }
  if ( Field < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x332,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)(unsigned int)Field,
      (int)v14);
  }
  else
  {
    v8 = StringSid;
    if ( !StringSid )
    {
      *((_QWORD *)a2 + 10) = 0LL;
      goto LABEL_11;
    }
    v14 = 0LL;
    Sid = 0LL;
    p_StringSid = (__int64 *)&v14;
    v17 = 1;
    v9 = ConvertStringSidToSidW(StringSid, &Sid);
    if ( v17 )
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        p_StringSid,
        Sid);
    if ( v9 )
    {
      v11 = StateRepository::Cache::Entity::User_NoThrow::SetUserSid(a2, v14);
      Field = v11;
      if ( v11 >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v14);
        v8 = StringSid;
LABEL_11:
        StringSid = 0LL;
        if ( v8 )
          SRCache_Free(v8);
        *(_QWORD *)a2 = a4;
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33B,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
        (const char *)(unsigned int)v11,
        (int)v14);
    }
    else
    {
      Field = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x33A,
                (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
                v10);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v14);
  }
  v13 = StringSid;
  StringSid = 0LL;
  if ( v13 )
    SRCache_Free(v13);
  return (unsigned int)Field;
}
