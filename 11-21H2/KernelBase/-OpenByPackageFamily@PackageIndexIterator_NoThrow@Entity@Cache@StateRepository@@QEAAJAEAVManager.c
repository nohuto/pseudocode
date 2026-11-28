/*
 * XREFs of ?OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x18000FFB0
 * Callers:
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x18000FF80 (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180012740 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::OpenByPackageFamily(
        StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *this,
        struct StateRepository::Cache::Manager_NoThrow *a2,
        unsigned __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  char v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+238h] [rbp+138h]
  __int64 v20; // [rsp+240h] [rbp+140h]
  char *v21; // [rsp+248h] [rbp+148h]
  wchar_t Buffer[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v23; // [rsp+258h] [rbp+158h] BYREF
  char v24; // [rsp+260h] [rbp+160h]
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  if ( !a3 )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6DF,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)0x80070057LL,
      v16[0]);
    return (unsigned int)v8;
  }
  v6 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v6 )
    ((void (*)(void))SRCacheContext_Close)();
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  v7 = *(_QWORD *)a2;
  *(_QWORD *)Buffer = v16;
  *(_QWORD *)v16 = 0LL;
  v23 = 0LL;
  v24 = 1;
  v8 = SRCacheContext_Open(v7, L"Package\\Index\\PackageFamily", 0LL, &v23);
  if ( v24 )
  {
    v9 = **(_QWORD **)Buffer;
    **(_QWORD **)Buffer = v23;
    if ( v9 )
      ((void (*)(void))SRCacheContext_Close)();
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18B,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v8,
      v16[0]);
    v14 = 1765LL;
  }
  else
  {
    if ( *(_QWORD *)v16 )
    {
      memset_0(&v17, 0, 0x208uLL);
      v19 = 0LL;
      v20 = 256LL;
      v21 = &v18;
      if ( _ui64tow_s(a3, Buffer, 0x11uLL, 16) )
      {
        v8 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x166,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
          (const char *)0x8000FFFFLL,
          v16[0]);
      }
      else
      {
        v8 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v17, Buffer);
        if ( v8 >= 0 )
        {
          *(_QWORD *)Buffer = this;
          v23 = 0LL;
          v24 = 1;
          v8 = SRCacheContext_OpenSubContext(*(_QWORD *)v16, v21, 0LL, &v23);
          if ( v24 )
          {
            v10 = **(_QWORD **)Buffer;
            **(_QWORD **)Buffer = v23;
            if ( v10 )
              ((void (*)(void))SRCacheContext_Close)();
          }
          if ( v8 >= 0 )
          {
            if ( *(_QWORD *)this )
              *((_QWORD *)this + 2) = a2;
            v8 = 0;
            goto LABEL_18;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1AF,
            (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
            (const char *)(unsigned int)v8,
            v16[0]);
          v15 = 1772LL;
LABEL_30:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
            (const char *)(unsigned int)v8,
            v16[0]);
LABEL_18:
          v11 = v17;
          v17 = 0LL;
          if ( v11 )
            SRCache_Free(v11);
          goto LABEL_20;
        }
      }
      v15 = 1769LL;
      goto LABEL_30;
    }
    v8 = -2140733422;
    v14 = 1766LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    (const char *)(unsigned int)v8,
    v16[0]);
LABEL_20:
  v12 = *(_QWORD *)v16;
  *(_QWORD *)v16 = 0LL;
  if ( v12 )
    SRCacheContext_Close(v12);
  return (unsigned int)v8;
}
