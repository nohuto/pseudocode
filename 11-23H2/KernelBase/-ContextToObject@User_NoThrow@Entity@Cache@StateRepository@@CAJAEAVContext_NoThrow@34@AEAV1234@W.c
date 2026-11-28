/*
 * XREFs of ?ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180069E28
 * Callers:
 *     ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180069D60 (-GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800158D8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x1800265E4 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006259C (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?SetUserSid@User_NoThrow@Entity@Cache@StateRepository@@QEAAJPEAX@Z @ 0x180069F48 (-SetUserSid@User_NoThrow@Entity@Cache@StateRepository@@QEAAJPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$function_deleter@P6AXPEAX@Z$1?SRCache_Free@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x18014EF1C (--1-$unique_ptr@$$BY0A@GU-$function_deleter@P6AXPEAX@Z$1-SRCache_Free@@YAX0@Z@wil@@@wistd@@QEAA@.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::ContextToObject(
        StateRepository::Cache::Context_NoThrow *a1,
        StateRepository::Cache::Entity::User_NoThrow *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int Field; // ebx
  void *v7; // rcx
  LPCWSTR v8; // rcx
  BOOL v9; // ebx
  const char *v10; // r9
  int v11; // eax
  LPCWSTR v13; // rcx
  HLOCAL hMem; // [rsp+20h] [rbp-20h] BYREF
  void **p_StringSid; // [rsp+28h] [rbp-18h]
  PSID Sid; // [rsp+30h] [rbp-10h] BYREF
  char v17; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  LPCWSTR StringSid; // [rsp+60h] [rbp+20h] BYREF

  StringSid = 0LL;
  Sid = 0LL;
  p_StringSid = (void **)&StringSid;
  v17 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"UserSid", (unsigned __int16 **)&Sid);
  if ( v17 )
  {
    v7 = *p_StringSid;
    *p_StringSid = Sid;
    if ( v7 )
      SRCache_Free(v7);
  }
  if ( (Field & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x332,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)Field);
    goto LABEL_19;
  }
  v8 = StringSid;
  if ( StringSid )
  {
    hMem = 0LL;
    Sid = 0LL;
    p_StringSid = &hMem;
    v17 = 1;
    v9 = ConvertStringSidToSidW(StringSid, &Sid);
    if ( v17 )
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        p_StringSid,
        Sid);
    if ( v9 )
    {
      v11 = StateRepository::Cache::Entity::User_NoThrow::SetUserSid(a2, hMem);
      Field = v11;
      if ( v11 >= 0 )
      {
        if ( hMem )
          LocalFree(hMem);
        v8 = StringSid;
        goto LABEL_13;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33B,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
        (const char *)(unsigned int)v11);
      if ( hMem )
        LocalFree(hMem);
      v13 = StringSid;
      StringSid = 0LL;
      if ( v13 )
        SRCache_Free(v13);
      return Field;
    }
    Field = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x33A,
              (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
              v10);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&hMem);
LABEL_19:
    wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>::~unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>(&StringSid);
    return Field;
  }
  *((_QWORD *)a2 + 10) = 0LL;
LABEL_13:
  StringSid = 0LL;
  if ( v8 )
    SRCache_Free(v8);
  *(_QWORD *)a2 = a4;
  return 0LL;
}
