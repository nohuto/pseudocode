/*
 * XREFs of ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 * Callers:
 *     ??$?_0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@path@filesystem@std@@QEAAAEAV012@AEBV?$basic_string_view@GU?$char_traits@G@std@@@2@@Z
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 *     ?_Refresh@_Dir_enum_impl@filesystem@std@@QEAAXAEBU__std_fs_find_data@@@Z
 *     ?CheckForRemovedStartupApp@StartupFolderNotification@@UEAAXXZ
 *     _lambda_88c52b909d46191f2a7b9cf853665f36_::operator()
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z
 *     ?_Has_drive_letter_prefix@filesystem@std@@YA_NQEBG0@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 */

std::filesystem *__fastcall std::filesystem::path::operator/=(std::filesystem *Src, std::filesystem *a2)
{
  std::filesystem *v3; // rcx
  std::filesystem *v4; // rbx
  std::filesystem *v5; // rcx
  const unsigned __int16 *v6; // r8
  char *v7; // r9
  const unsigned __int16 *v8; // rax
  const unsigned __int16 *v9; // rcx
  std::filesystem *v10; // r11
  std::filesystem *v11; // r13
  char *v12; // rsi
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // rax
  char *v15; // r11
  __int64 v16; // rbp
  char *v17; // r15
  __int64 v18; // r14
  int v20; // eax
  const unsigned __int16 *v21; // [rsp+68h] [rbp+10h]
  const unsigned __int16 *v22; // [rsp+70h] [rbp+18h]
  const unsigned __int16 *root_name_end; // [rsp+78h] [rbp+20h]

  v3 = a2;
  v4 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
  {
    v3 = *(std::filesystem **)a2;
  }
  v21 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
  if ( std::filesystem::_Has_drive_letter_prefix(v3, (char *)v3 + 2 * (_QWORD)v21, v21) )
  {
    if ( 2 * (__int64)v21 < 6 || *((_WORD *)v5 + 2) != 92 && *((_WORD *)v5 + 2) != 47 )
    {
LABEL_5:
      v10 = Src;
      if ( *((_QWORD *)Src + 3) >= 8uLL )
      {
        v10 = *(std::filesystem **)Src;
      }
      v11 = v4;
      v22 = (const unsigned __int16 *)((char *)v10 + 2 * *((_QWORD *)Src + 2));
      if ( *((_QWORD *)v4 + 3) >= 8uLL )
      {
        v11 = *(std::filesystem **)v4;
      }
      v12 = (char *)v11 + 2 * (_QWORD)v21;
      root_name_end = std::filesystem::_Find_root_name_end(v10, (char *)v10 + 2 * *((_QWORD *)Src + 2), v6);
      v14 = std::filesystem::_Find_root_name_end(v11, v12, v13);
      v16 = (char *)root_name_end - v15;
      v17 = (char *)v14;
      v18 = ((char *)root_name_end - v15) >> 1;
      if ( v11 != (std::filesystem *)v14 )
      {
        LOBYTE(v20) = std::_Traits_compare<std::char_traits<unsigned short>>(
                        v15,
                        v16 >> 1,
                        (char *)v11,
                        ((char *)v14 - (char *)v11) >> 1);
        if ( v20 )
        {
          if ( Src != v4 )
          {
            if ( *((_QWORD *)v4 + 3) >= 8uLL )
            {
              v4 = *(std::filesystem **)v4;
            }
            v6 = v21;
LABEL_35:
            std::wstring::assign((void **)Src, v4, (unsigned __int64)v6);
            return Src;
          }
          return Src;
        }
      }
      if ( v17 != v12 && (*(_WORD *)v17 == 92 || *(_WORD *)v17 == 47) )
      {
        std::wstring::erase(Src, v16 >> 1);
      }
      else
      {
        if ( root_name_end == v22 )
        {
          if ( v18 < 3 )
          {
            goto LABEL_17;
          }
        }
        else if ( *(v22 - 1) == 92 || *(v22 - 1) == 47 )
        {
          goto LABEL_17;
        }
        std::wstring::push_back((void **)Src, 92LL);
      }
LABEL_17:
      std::wstring::append((void **)Src, v17, (v12 - v17) >> 1);
      return Src;
    }
  }
  else
  {
    v8 = std::filesystem::_Find_root_name_end(v5, v7, v6);
    if ( v9 == v8 )
    {
      goto LABEL_5;
    }
    v6 = v21;
  }
  if ( Src != v4 )
  {
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
    {
      v4 = *(std::filesystem **)v4;
    }
    goto LABEL_35;
  }
  return Src;
}
