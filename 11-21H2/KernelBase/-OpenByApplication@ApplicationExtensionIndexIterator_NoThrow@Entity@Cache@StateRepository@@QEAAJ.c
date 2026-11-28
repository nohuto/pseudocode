/*
 * XREFs of ?OpenByApplication@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180134BA0
 * Callers:
 *     ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x1801326D4 (-GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApp.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180012740 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow::OpenByApplication(
        StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow *this,
        struct StateRepository::Cache::Manager_NoThrow *a2,
        unsigned __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v18[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  char v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+238h] [rbp+138h]
  __int64 v22; // [rsp+240h] [rbp+140h]
  char *v23; // [rsp+248h] [rbp+148h]
  wchar_t Buffer[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v25; // [rsp+258h] [rbp+158h] BYREF
  char v26; // [rsp+260h] [rbp+160h]
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  if ( !a3 )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B9,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)0x80070057LL);
    return (unsigned int)v6;
  }
  v7 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v7 )
    SRCacheContext_Close(v7);
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  v8 = *(_QWORD *)a2;
  *(_QWORD *)Buffer = v18;
  *(_QWORD *)v18 = 0LL;
  v25 = 0LL;
  v26 = 1;
  v6 = SRCacheContext_Open(v8, L"ApplicationExtension\\Index\\Application", 0LL, &v25);
  if ( v26 )
  {
    v9 = **(_QWORD **)Buffer;
    **(_QWORD **)Buffer = v25;
    if ( v9 )
      SRCacheContext_Close(v9);
  }
  if ( v6 >= 0 )
  {
    if ( !*(_QWORD *)v18 )
    {
      v6 = -2140733422;
      v10 = 704LL;
      goto LABEL_12;
    }
    memset_0(&v19, 0, 0x208uLL);
    v21 = 0LL;
    v22 = 256LL;
    v23 = &v20;
    if ( _ui64tow_s(a3, Buffer, 0x11uLL, 16) )
    {
      v6 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x166,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x8000FFFFLL);
    }
    else
    {
      v6 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v19, Buffer, v11, v12);
      if ( v6 >= 0 )
      {
        *(_QWORD *)Buffer = this;
        v25 = 0LL;
        v26 = 1;
        v6 = SRCacheContext_OpenSubContext(*(_QWORD *)v18, v23, 0LL, &v25);
        if ( v26 )
        {
          v14 = **(_QWORD **)Buffer;
          **(_QWORD **)Buffer = v25;
          if ( v14 )
            SRCacheContext_Close(v14);
        }
        if ( v6 >= 0 )
        {
          if ( *(_QWORD *)this )
            *((_QWORD *)this + 2) = a2;
          v6 = 0;
          goto LABEL_26;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AF,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v6);
        v13 = 710LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
          (const char *)(unsigned int)v6);
LABEL_26:
        v15 = v19;
        v19 = 0LL;
        if ( v15 )
          SRCache_Free(v15);
        goto LABEL_28;
      }
    }
    v13 = 707LL;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x18B,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
    (const char *)(unsigned int)v6);
  v10 = 703LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
    (const char *)(unsigned int)v6);
LABEL_28:
  v16 = *(_QWORD *)v18;
  *(_QWORD *)v18 = 0LL;
  if ( v16 )
    SRCacheContext_Close(v16);
  return (unsigned int)v6;
}
