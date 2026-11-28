/*
 * XREFs of ??$ParseString@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@_N@Z @ 0x18021A4BC
 * Callers:
 *     ??$ParseObject@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@@Z @ 0x18021A038 (--$ParseObject@$0BBA@V-$BasicIStreamWrapper@V-$basic_istream@DU-$char_traits@D@std@@@std@@@tip_r.c)
 *     ??$ParseValue@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@@Z @ 0x18021AAF4 (--$ParseValue@$0BBA@V-$BasicIStreamWrapper@V-$basic_istream@DU-$char_traits@D@std@@@std@@@tip_ra.c)
 * Callees:
 *     ?Resize@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z @ 0x18006D710 (-Resize@-$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x1801ED758 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ??$Encode@V?$StackStream@D@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@@?$UTF8@D@tip_rapidjson@@SAXAEAV?$StackStream@D@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@1@I@Z @ 0x180217FC4 (--$Encode@V-$StackStream@D@-$GenericReader@U-$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rap.c)
 *     ??$Expand@D@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z @ 0x1802183D0 (--$Expand@D@-$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z.c)
 *     ??$ParseHex4@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAIAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@_K@Z @ 0x180218B98 (--$ParseHex4@V-$BasicIStreamWrapper@V-$basic_istream@DU-$char_traits@D@std@@@std@@@tip_rapidjson.c)
 *     ?String@?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA_NPEBDI_N@Z @ 0x180233634 (-String@-$GenericDocument@U-$UTF8@D@tip_rapidjson@@V-$MemoryPoolAllocator@VCrtAllocator@tip_rapi.c)
 *     ?Take@?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@QEAADXZ @ 0x180234224 (-Take@-$BasicIStreamWrapper@V-$basic_istream@DU-$char_traits@D@std@@@std@@@tip_rapidjson@@QEAADX.c)
 */

__int64 __fastcall tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseString<272,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  int v6; // eax
  unsigned int v7; // r14d
  _QWORD *v8; // rdi
  int v9; // eax
  __int64 v10; // r15
  int v11; // eax
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // cl
  bool v14; // zf
  __int64 result; // rax
  __int64 v16; // r12
  _BYTE *v17; // rcx
  char v18; // r15
  unsigned __int64 v19; // rdx
  int v20; // r12d
  int v21; // eax
  int v22; // eax
  char v23; // al
  _BYTE *v24; // rdx
  char v25; // r15
  unsigned __int64 v26; // r8
  _BYTE *v27; // rcx
  unsigned __int64 v28; // r8
  __int64 v29; // rdx
  LPVOID v30; // rax
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // rdx
  __int64 v33; // rdx
  int v34; // ecx
  _QWORD *v35; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v36; // [rsp+28h] [rbp-28h]
  _BYTE pExceptionObject[32]; // [rsp+30h] [rbp-20h] BYREF

  v6 = std::istream::peek(*a2);
  if ( v6 == -1 || (_BYTE)v6 != 34 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  v7 = 0;
  v35 = (_QWORD *)a1;
  v8 = (_QWORD *)a1;
LABEL_4:
  v36 = v7;
  while ( 1 )
  {
    v9 = std::istream::peek(*a2);
    if ( v9 == -1 )
    {
      LOBYTE(v9) = 0;
LABEL_61:
      v34 = *(_DWORD *)(a1 + 48);
      if ( (_BYTE)v9 )
      {
        if ( v34 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        result = a2[1];
        *(_DWORD *)(a1 + 48) = 10;
      }
      else
      {
        if ( v34 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        result = a2[1];
        *(_DWORD *)(a1 + 48) = 11;
      }
      goto LABEL_64;
    }
    if ( (_BYTE)v9 != 92 )
    {
      if ( (_BYTE)v9 == 34 )
      {
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        v27 = (_BYTE *)v8[3];
        v28 = v8[4];
        if ( (unsigned __int64)(v27 + 1) > v28 )
        {
          v29 = v8[2];
          if ( v29 )
          {
            v31 = ((v28 - v29 + 1) >> 1) + v28 - v29;
          }
          else
          {
            if ( !*v8 )
            {
              v30 = operator new(1uLL);
              v27 = (_BYTE *)v8[3];
              v29 = v8[2];
              *v8 = v30;
              v8[1] = v30;
            }
            v31 = v8[5];
          }
          v32 = (unsigned __int64)&v27[-v29 + 1];
          if ( v31 >= v32 )
            v32 = v31;
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize(v8, v32);
          v27 = (_BYTE *)v8[3];
        }
        if ( (unsigned __int64)(v27 + 1) > v8[4] )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        v8[3] = v27 + 1;
        ++v7;
        *v27 = 0;
        goto LABEL_52;
      }
      if ( (unsigned __int8)v9 >= 0x20u )
      {
        v23 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        v24 = (_BYTE *)v8[3];
        v25 = v23;
        v26 = v8[4];
        if ( (unsigned __int64)(v24 + 1) > v26 )
        {
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(v8);
          v24 = (_BYTE *)v8[3];
          v26 = v8[4];
        }
        if ( (unsigned __int64)(v24 + 1) > v26 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        v8[3] = v24 + 1;
        *v24 = v25;
        goto LABEL_31;
      }
      goto LABEL_61;
    }
    v10 = a2[1];
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    v11 = std::istream::peek(*a2);
    v12 = 0;
    v13 = v11;
    v14 = v11 == -1;
    result = (__int64)`tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseStringToStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>'::`2'::escape;
    if ( !v14 )
      v12 = v13;
    v16 = v12;
    if ( `tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseStringToStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>'::`2'::escape[v12] )
    {
      tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      v17 = (_BYTE *)v8[3];
      v18 = `tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseStringToStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>'::`2'::escape[v16];
      v19 = v8[4];
      if ( (unsigned __int64)(v17 + 1) > v19 )
      {
        tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(v8);
        v17 = (_BYTE *)v8[3];
        v19 = v8[4];
      }
      if ( (unsigned __int64)(v17 + 1) > v19 )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      v8[3] = v17 + 1;
      *v17 = v18;
LABEL_31:
      ++v7;
      goto LABEL_4;
    }
    if ( v12 != 117 )
      break;
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    result = tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseHex4<tip_rapidjson::BasicIStreamWrapper<std::istream>>(
               a1,
               a2,
               v10);
    if ( *(_DWORD *)(a1 + 48) )
      return result;
    v20 = result - 55296;
    if ( (unsigned int)(result - 55296) > 0x3FF )
      goto LABEL_24;
    v21 = std::istream::peek(*a2);
    if ( v21 == -1
      || (_BYTE)v21 != 92
      || (tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2), v22 = std::istream::peek(*a2), v22 == -1)
      || (_BYTE)v22 != 117 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
LABEL_33:
      *(_DWORD *)(a1 + 48) = 9;
      *(_QWORD *)(a1 + 56) = v10;
LABEL_52:
      result = *(unsigned int *)(a1 + 48);
      if ( (_DWORD)result )
        return result;
      if ( v8[3] - v8[2] < (unsigned __int64)v7 )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      v33 = v8[3] - v7;
      v8[3] = v33;
      result = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::String(
                 a3,
                 v33,
                 v7 - 1);
      if ( (_BYTE)result )
        return result;
      if ( *(_DWORD *)(a1 + 48) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      result = a2[1];
      *(_DWORD *)(a1 + 48) = 16;
LABEL_64:
      *(_QWORD *)(a1 + 56) = result;
      return result;
    }
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    result = tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseHex4<tip_rapidjson::BasicIStreamWrapper<std::istream>>(
               a1,
               a2,
               v10);
    if ( *(_DWORD *)(a1 + 48) )
      return result;
    if ( (unsigned int)(result - 56320) > 0x3FF )
      goto LABEL_33;
    LODWORD(result) = ((result - 56320) | (v20 << 10)) + 0x10000;
LABEL_24:
    tip_rapidjson::UTF8<char>::Encode<tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>(
      &v35,
      result);
    v7 = v36;
    v8 = v35;
  }
  if ( *(_DWORD *)(a1 + 48) )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  *(_DWORD *)(a1 + 48) = 10;
  *(_QWORD *)(a1 + 56) = v10;
  return result;
}
