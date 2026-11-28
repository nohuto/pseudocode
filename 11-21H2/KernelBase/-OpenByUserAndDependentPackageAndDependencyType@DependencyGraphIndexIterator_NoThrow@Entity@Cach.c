/*
 * XREFs of ?OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J1W4DependencyGraphType@34@@Z @ 0x180135188
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x1801334BC (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180012740 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18007341C (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::DependencyGraphIndexIterator_NoThrow::OpenByUserAndDependentPackageAndDependencyType(
        __int64 *a1,
        __int64 *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v31[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+30h] [rbp-D0h] BYREF
  char v33; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+238h] [rbp+138h]
  __int64 v35; // [rsp+240h] [rbp+140h]
  char *v36; // [rsp+248h] [rbp+148h]
  wchar_t Buffer[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v38; // [rsp+258h] [rbp+158h] BYREF
  char v39; // [rsp+260h] [rbp+160h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  if ( !a3 )
  {
    v8 = 434LL;
LABEL_3:
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
      (const char *)0x80070057LL);
    return (unsigned int)v9;
  }
  if ( !a4 )
  {
    v8 = 435LL;
    goto LABEL_3;
  }
  v10 = *a1;
  *a1 = 0LL;
  if ( v10 )
    SRCacheContext_Close(v10);
  *((_DWORD *)a1 + 2) = 0;
  a1[2] = 0LL;
  v11 = *a2;
  *(_QWORD *)Buffer = v31;
  *(_QWORD *)v31 = 0LL;
  v38 = 0LL;
  v39 = 1;
  v9 = SRCacheContext_Open(v11, L"DependencyGraph\\Index\\UserAndDependentPackageAndDependencyType", 0LL, &v38);
  if ( v39 )
  {
    v12 = **(_QWORD **)Buffer;
    **(_QWORD **)Buffer = v38;
    if ( v12 )
      SRCacheContext_Close(v12);
  }
  if ( v9 >= 0 )
  {
    if ( !*(_QWORD *)v31 )
    {
      v9 = -2140733422;
      v13 = 442LL;
      goto LABEL_15;
    }
    memset_0(&v32, 0, 0x208uLL);
    v34 = 0LL;
    v35 = 256LL;
    v36 = &v33;
    if ( _ui64tow_s(a3, Buffer, 0x11uLL, 16) )
    {
      v9 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x166,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x8000FFFFLL);
    }
    else
    {
      v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v32, Buffer, v14, v15);
      if ( v9 >= 0 )
      {
        v19 = StateRepository::Cache::Key_NoThrow::EnsureCapacity(
                (StateRepository::Cache::Key_NoThrow *)&v32,
                v34 + 2,
                v16,
                v17);
        v9 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16D,
            (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
            (const char *)(unsigned int)v19);
          v18 = 446LL;
          goto LABEL_37;
        }
        *(_DWORD *)&v36[2 * v34++] = 94;
        if ( _ui64tow_s(a4, Buffer, 0x11uLL, 16) )
        {
          v9 = -2147418113;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x166,
            (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
            (const char *)0x8000FFFFLL);
        }
        else
        {
          v9 = StateRepository::Cache::Key_NoThrow::Append(
                 (StateRepository::Cache::Key_NoThrow *)&v32,
                 Buffer,
                 v20,
                 v21);
          if ( v9 >= 0 )
          {
            v24 = StateRepository::Cache::Key_NoThrow::EnsureCapacity(
                    (StateRepository::Cache::Key_NoThrow *)&v32,
                    v34 + 2,
                    v22,
                    v23);
            v9 = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x16D,
                (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
                (const char *)(unsigned int)v24);
              v18 = 448LL;
              goto LABEL_37;
            }
            *(_DWORD *)&v36[2 * v34++] = 94;
            if ( _itow_s(4, Buffer, 9uLL, 16) )
            {
              v9 = -2147418113;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x158,
                (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
                (const char *)0x8000FFFFLL);
            }
            else
            {
              v9 = StateRepository::Cache::Key_NoThrow::Append(
                     (StateRepository::Cache::Key_NoThrow *)&v32,
                     Buffer,
                     v25,
                     v26);
              if ( v9 >= 0 )
              {
                *(_QWORD *)Buffer = a1;
                v38 = 0LL;
                v39 = 1;
                v9 = SRCacheContext_OpenSubContext(*(_QWORD *)v31, v36, 0LL, &v38);
                if ( v39 )
                {
                  v27 = **(_QWORD **)Buffer;
                  **(_QWORD **)Buffer = v38;
                  if ( v27 )
                    SRCacheContext_Close(v27);
                }
                if ( v9 >= 0 )
                {
                  if ( *a1 )
                    a1[2] = (__int64)a2;
                  v9 = 0;
                  goto LABEL_41;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1AF,
                  (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
                  (const char *)(unsigned int)v9);
                v18 = 452LL;
LABEL_37:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v18,
                  (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
                  (const char *)(unsigned int)v9);
LABEL_41:
                v28 = v32;
                v32 = 0LL;
                if ( v28 )
                  SRCache_Free(v28);
                goto LABEL_43;
              }
            }
            v18 = 449LL;
            goto LABEL_37;
          }
        }
        v18 = 447LL;
        goto LABEL_37;
      }
    }
    v18 = 445LL;
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x18B,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
    (const char *)(unsigned int)v9);
  v13 = 441LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
    (const char *)(unsigned int)v9);
LABEL_43:
  v29 = *(_QWORD *)v31;
  *(_QWORD *)v31 = 0LL;
  if ( v29 )
    SRCacheContext_Close(v29);
  return (unsigned int)v9;
}
