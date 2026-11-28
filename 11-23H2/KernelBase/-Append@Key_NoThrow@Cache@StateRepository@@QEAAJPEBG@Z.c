/*
 * XREFs of ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180026140
 * Callers:
 *     ?GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGAEA_J@Z @ 0x18000315C (-GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEA.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180013CBC (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180025C4C (-GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGA.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180025EC4 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_180025EC4.c)
 *     ?OpenByFileType@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x180154284 (-OpenByFileType@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAV.c)
 *     ?OpenByHostName@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x180154560 (-OpenByHostName@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManage.c)
 *     ?OpenByName@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x18015483C (-OpenByName@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow.c)
 *     ?OpenByProgID@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x180154B18 (-OpenByProgID@AppUriHandlerIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_.c)
 *     ?OpenByProgID@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x180154DF4 (-OpenByProgID@FileTypeAssociationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVMa.c)
 *     ?OpenByProgID@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x1801550D0 (-OpenByProgID@ProtocolIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThr.c)
 *     ?OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J1W4DependencyGraphType@34@@Z @ 0x180163430 (-OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cach.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall StateRepository::Cache::Key_NoThrow::Append(
        StateRepository::Cache::Key_NoThrow *this,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rdi
  const unsigned __int16 *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r14
  unsigned __int64 v7; // rsi
  __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // rcx
  _WORD *v11; // rax
  char *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  signed __int64 v15; // rdi
  __int16 v16; // cx
  void *v18; // rax
  void *v19; // rbp
  __int64 v20; // rcx
  int v21; // esi
  __int64 v22; // rdx
  _WORD *v23; // rcx
  __int64 v24; // rdx
  __int16 v25; // ax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  if ( !a2 )
    return 0LL;
  v4 = a2;
  v5 = 0LL;
  v6 = 0LL;
  if ( !*a2 )
  {
LABEL_7:
    v7 = v6 + v5 + *((_QWORD *)this + 65) + 1LL;
    if ( v7 > *((_QWORD *)this + 66) )
    {
      v18 = (void *)SRCache_AllocStringBuffer((unsigned int)v7);
      v19 = v18;
      if ( !v18 )
      {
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
        return 2147942414LL;
      }
      memcpy_0(v18, *((const void **)this + 67), 2LL * *((_QWORD *)this + 66));
      v20 = *(_QWORD *)this;
      *(_QWORD *)this = v19;
      if ( v20 )
        SRCache_Free(v20);
      *((_QWORD *)this + 67) = *(_QWORD *)this;
      *((_QWORD *)this + 66) = v7;
    }
    v8 = *((_QWORD *)this + 67);
    if ( !v6 )
    {
      v9 = *((_QWORD *)this + 66);
      if ( (unsigned __int64)(v9 - 1) > 0x7FFFFFFE )
      {
        v21 = -2147024809;
      }
      else
      {
        v10 = *((_QWORD *)this + 66);
        v11 = (_WORD *)*((_QWORD *)this + 67);
        while ( *v11 )
        {
          ++v11;
          if ( !--v10 )
          {
            v21 = -2147024809;
            v22 = 0LL;
            goto LABEL_15;
          }
        }
        v21 = 0;
        v22 = v9 - v10;
LABEL_15:
        if ( v21 >= 0 )
        {
          v12 = (char *)(v8 + 2 * v22);
          v21 = 0;
          v13 = v9 - v22;
          if ( v9 == v22 )
          {
LABEL_21:
            v12 -= 2;
            v21 = -2147024774;
          }
          else
          {
            v14 = 2147483646LL;
            v15 = (char *)v2 - v12;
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
          if ( v21 >= 0 )
            goto LABEL_24;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x139,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)(unsigned int)v21);
      return (unsigned int)v21;
    }
    v23 = (_WORD *)(v8 + 2LL * *((_QWORD *)this + 65));
    if ( v5 )
    {
      v24 = v5;
      do
      {
        if ( *v2 == 94 )
          *v23++ = 94;
        v25 = *v2++;
        *v23++ = v25;
        --v24;
      }
      while ( v24 );
    }
    *v23 = 0;
LABEL_24:
    *((_QWORD *)this + 65) += v5;
    return 0LL;
  }
  while ( (unsigned __int64)++v5 < 0x7FFFFFFF )
  {
    if ( *v4 == 94 )
      ++v6;
    if ( !*++v4 )
      goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x135,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
