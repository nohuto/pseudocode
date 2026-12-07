/*
 * XREFs of ??$ParseString@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@_N@Z
 * Callers:
 *     ??$ParseObject@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@@Z
 *     ??$ParseValue@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@@Z
 * Callees:
 *     ??$Encode@V?$StackStream@D@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@@?$UTF8@D@tip_rapidjson@@SAXAEAV?$StackStream@D@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@1@I@Z
 *     ??$Expand@D@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z
 *     ??$ParseHex4@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAIAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@_K@Z
 *     ??0exception@std@@QEAA@QEBD@Z
 *     ??2@YAPEAX_K@Z
 *     ?Resize@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z
 *     ?String@?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA_NPEBDI_N@Z
 *     ?Take@?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@QEAADXZ
 *     _CxxThrowException_0
 */

char __fastcall tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseString<272,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>>(
        _QWORD *a1,
        __int64 *a2,
        _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // r14d
  _QWORD *v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  char v10; // bl
  __int64 v11; // r8
  char *v12; // rcx
  _BYTE *v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  _BYTE *v19; // rcx
  _BYTE *v20; // rax
  _QWORD *v21; // rbx
  void *v22; // rdx
  void *v23; // rax
  __int64 v24; // r15
  int v25; // eax
  bool v26; // zf
  unsigned __int8 v27; // cl
  unsigned __int8 v28; // dl
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v33; // rdx
  int v34; // r12d
  _QWORD *v36; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v37; // [rsp+28h] [rbp-28h]
  _BYTE pExceptionObject[32]; // [rsp+30h] [rbp-20h] BYREF

  v5 = std::istream::peek(*a2);
  if ( v5 == -1 || (_BYTE)v5 != 34 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  v36 = a1;
  v6 = 0;
  v37 = 0;
  v7 = a1;
  while ( 1 )
  {
    while ( 1 )
    {
      v8 = std::istream::peek(*a2);
      if ( v8 != -1 )
      {
        break;
      }
      LOBYTE(v8) = 0;
LABEL_54:
      v21 = a1 + 6;
      if ( (_BYTE)v8 )
      {
        if ( *(_DWORD *)v21 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        v20 = (_BYTE *)a2[1];
        *(_DWORD *)v21 = 10;
      }
      else
      {
        if ( *(_DWORD *)v21 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        v20 = (_BYTE *)a2[1];
        *(_DWORD *)v21 = 11;
      }
      a1[7] = v20;
LABEL_60:
      if ( *(_DWORD *)v21 )
      {
        goto LABEL_22;
      }
    }
    if ( (_BYTE)v8 != 92 )
    {
      break;
    }
    v24 = a2[1];
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    v25 = std::istream::peek(*a2);
    v26 = v25 == -1;
    v27 = v25;
    v28 = 0;
    v20 = `tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseStringToStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>'::`2'::escape;
    if ( !v26 )
    {
      v28 = v27;
    }
    v29 = v28;
    if ( `tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseStringToStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>'::`2'::escape[v28] )
    {
      tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      v10 = `tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseStringToStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>'::`2'::escape[v29];
      if ( (unsigned __int64)(v7[3] + 1LL) > v7[4] )
      {
        tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(v7, v30, v31);
      }
      v12 = (char *)v7[3];
      v13 = v12 + 1;
      if ( (unsigned __int64)(v12 + 1) > v7[4] )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
LABEL_11:
      ++v6;
      v7[3] = v13;
      v37 = v6;
      *v12 = v10;
    }
    else
    {
      v21 = a1 + 6;
      if ( v28 != 117 )
      {
        if ( *(_DWORD *)v21 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        *(_DWORD *)v21 = 10;
        a1[7] = v24;
        goto LABEL_60;
      }
      tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      LODWORD(v20) = tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseHex4<tip_rapidjson::BasicIStreamWrapper<std::istream>>(
                       (__int64)a1,
                       a2,
                       v24);
      v33 = (unsigned int)v20;
      if ( *(_DWORD *)v21 )
      {
        return (char)v20;
      }
      v34 = (_DWORD)v20 - 55296;
      if ( (unsigned int)((_DWORD)v20 - 55296) <= 0x3FF )
      {
        LODWORD(v20) = std::istream::peek(*a2);
        if ( (_DWORD)v20 == -1
          || (_BYTE)v20 != 92
          || (tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2),
              LODWORD(v20) = std::istream::peek(*a2),
              (_DWORD)v20 == -1)
          || (_BYTE)v20 != 117 )
        {
          if ( *(_DWORD *)v21 )
          {
            std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
            throw (std::exception *)pExceptionObject;
          }
          *(_DWORD *)v21 = 9;
          a1[7] = v24;
          if ( *(_DWORD *)v21 )
          {
            goto LABEL_22;
          }
        }
        else
        {
          tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        }
        LODWORD(v20) = tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseHex4<tip_rapidjson::BasicIStreamWrapper<std::istream>>(
                         (__int64)a1,
                         a2,
                         v24);
        if ( *(_DWORD *)v21 )
        {
          goto LABEL_22;
        }
        if ( (unsigned int)((_DWORD)v20 - 56320) > 0x3FF )
        {
          *(_DWORD *)v21 = 9;
          a1[7] = v24;
          if ( *(_DWORD *)v21 )
          {
            goto LABEL_22;
          }
        }
        v33 = (((_DWORD)v20 - 56320) | (unsigned int)(v34 << 10)) + 0x10000;
      }
      tip_rapidjson::UTF8<char>::Encode<tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>(
        &v36,
        v33,
        v32);
      v6 = v37;
      v7 = v36;
    }
  }
  if ( (_BYTE)v8 != 34 )
  {
    if ( (unsigned __int8)v8 >= 0x20u )
    {
      v10 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      if ( (unsigned __int64)(v7[3] + 1LL) > v7[4] )
      {
        tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(v7, v9, v11);
      }
      v12 = (char *)v7[3];
      v13 = v12 + 1;
      if ( (unsigned __int64)(v12 + 1) > v7[4] )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      goto LABEL_11;
    }
    goto LABEL_54;
  }
  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  v14 = v7[3];
  v15 = v7[4];
  if ( v14 + 1 > v15 )
  {
    v16 = v7[2];
    if ( v16 )
    {
      v17 = ((v15 - v16 + 1) >> 1) + v15 - v16;
    }
    else
    {
      if ( !*v7 )
      {
        v23 = operator new(1LL);
        v14 = v7[3];
        v16 = v7[2];
        *v7 = v23;
        v7[1] = v23;
      }
      v17 = v7[5];
    }
    v18 = v14 - v16 + 1;
    if ( v17 >= v18 )
    {
      v18 = v17;
    }
    tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize(v7, v18, v16);
  }
  v19 = (_BYTE *)v7[3];
  v20 = v19 + 1;
  if ( (unsigned __int64)(v19 + 1) > v7[4] )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  v7[3] = v20;
  v21 = a1 + 6;
  *v19 = 0;
  ++v6;
LABEL_22:
  if ( !*(_DWORD *)v21 )
  {
    if ( v7[3] - v7[2] < (unsigned __int64)v6 )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    v22 = (void *)(v7[3] - v6);
    v7[3] = v22;
    LOBYTE(v20) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::String(
                    a3,
                    v22,
                    v6 - 1);
    if ( !(_BYTE)v20 )
    {
      if ( *(_DWORD *)v21 )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      v20 = (_BYTE *)a2[1];
      *(_DWORD *)v21 = 16;
      v21[1] = v20;
    }
  }
  return (char)v20;
}
