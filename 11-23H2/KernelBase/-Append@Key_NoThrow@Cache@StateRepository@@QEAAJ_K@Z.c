/*
 * XREFs of ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180059CF0
 * Callers:
 *     ?GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGAEA_J@Z @ 0x18000315C (-GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEA.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x1800136D0 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180013AE8 (-OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager.c)
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_J@Z @ 0x1800256E0 (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@_ea_1800256E0.c)
 *     ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180025A10 (-Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoTh.c)
 *     ?Open@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180069FAC (-Open@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow.c)
 *     ?Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1800AA23C (-Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_J.c)
 *     ?Open@AppUriHandler_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180152FD8 (-Open@AppUriHandler_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContex.c)
 *     ?Open@ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180153394 (-Open@ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEA.c)
 *     ?Open@Application_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180153750 (-Open@Application_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_.c)
 *     ?Open@FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180153B0C (-Open@FileTypeAssociation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAV.c)
 *     ?Open@Protocol_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180153EC8 (-Open@Protocol_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoT.c)
 *     ?Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180158A4C (-Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContex.c)
 *     ?Open@Activation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1801622EC (-Open@Activation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_N.c)
 *     ?Open@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1801626A8 (-Open@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVCont.c)
 *     ?Open@DependencyGraph_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180162A64 (-Open@DependencyGraph_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVCont.c)
 *     ?OpenByApplication@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180162E20 (-OpenByApplication@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJ.c)
 *     ?OpenByPackage@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180163128 (-OpenByPackage@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_N.c)
 *     ?OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J1W4DependencyGraphType@34@@Z @ 0x180163430 (-OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cach.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall StateRepository::Cache::Key_NoThrow::Append(
        StateRepository::Cache::Key_NoThrow *this,
        unsigned __int64 a2)
{
  wchar_t *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rbp
  unsigned __int64 v6; // rdi
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  _WORD *v10; // rax
  int v11; // ebx
  char *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  signed __int64 v15; // r9
  __int16 v16; // ax
  void *v18; // rax
  void *v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rax
  wchar_t *v22; // rdx
  _WORD *v23; // rcx
  __int64 v24; // r8
  __int16 v25; // ax
  wchar_t Buffer[20]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !_ui64tow_s(a2, Buffer, 0x11uLL, 16) )
  {
    v3 = Buffer;
    v4 = 0LL;
    v5 = 0LL;
    if ( Buffer[0] )
    {
      while ( (unsigned __int64)++v5 < 0x7FFFFFFF )
      {
        if ( *v3 == 94 )
          ++v4;
        if ( !*++v3 )
          goto LABEL_7;
      }
      v11 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL);
      return (unsigned int)v11;
    }
LABEL_7:
    v6 = v4 + *((_QWORD *)this + 65) + v5 + 1;
    if ( v6 > *((_QWORD *)this + 66) )
    {
      v18 = (void *)SRCache_AllocStringBuffer((unsigned int)v6);
      v19 = v18;
      if ( !v18 )
      {
        v11 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x193,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
          (const char *)0x8007000ELL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x136,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
          (const char *)0x8007000ELL);
        return (unsigned int)v11;
      }
      memcpy_0(v18, *((const void **)this + 67), 2LL * *((_QWORD *)this + 66));
      v20 = *(_QWORD *)this;
      *(_QWORD *)this = v19;
      if ( v20 )
        SRCache_Free(v20);
      *((_QWORD *)this + 67) = *(_QWORD *)this;
      *((_QWORD *)this + 66) = v6;
    }
    v7 = *((_QWORD *)this + 67);
    if ( !v4 )
    {
      v8 = *((_QWORD *)this + 66);
      if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
      {
        v11 = -2147024809;
      }
      else
      {
        v9 = *((_QWORD *)this + 66);
        v10 = (_WORD *)*((_QWORD *)this + 67);
        v11 = 0;
        while ( *v10 )
        {
          ++v10;
          if ( !--v9 )
          {
            v11 = -2147024809;
            v21 = 0LL;
            goto LABEL_15;
          }
        }
        v21 = v8 - v9;
LABEL_15:
        if ( v11 >= 0 )
        {
          v12 = (char *)(v7 + 2 * v21);
          v11 = 0;
          v13 = v8 - v21;
          if ( v8 == v21 )
          {
LABEL_21:
            v12 -= 2;
            v11 = -2147024774;
          }
          else
          {
            v14 = 2147483646LL;
            v15 = (char *)Buffer - v12;
            while ( v14 )
            {
              v16 = *(_WORD *)&v12[v15];
              if ( !v16 )
              {
                if ( !v13 )
                  goto LABEL_21;
                break;
              }
              *(_WORD *)v12 = v16;
              --v14;
              v12 += 2;
              if ( !--v13 )
                goto LABEL_21;
            }
          }
          *(_WORD *)v12 = 0;
          if ( v11 >= 0 )
            goto LABEL_24;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x139,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
    v22 = Buffer;
    v23 = (_WORD *)(v7 + 2LL * *((_QWORD *)this + 65));
    if ( v5 )
    {
      v24 = v5;
      do
      {
        if ( *v22 == 94 )
          *v23++ = 94;
        v25 = *v22++;
        *v23++ = v25;
        --v24;
      }
      while ( v24 );
    }
    *v23 = 0;
LABEL_24:
    *((_QWORD *)this + 65) += v5;
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x166,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)0x8000FFFFLL);
  return 2147549183LL;
}
