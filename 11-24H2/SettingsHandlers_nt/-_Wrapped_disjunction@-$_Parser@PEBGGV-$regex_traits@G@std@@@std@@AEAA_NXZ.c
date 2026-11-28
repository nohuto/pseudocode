/*
 * XREFs of ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x18012C4E0
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x180129B94 (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Begin_capture_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@I@Z @ 0x180129FF0 (-_Begin_capture_group@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@I@Z.c)
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18012AB58 (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Do_assert_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAX_N@Z @ 0x18012AC10 (-_Do_assert_group@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAX_N@Z.c)
 *     ?_Do_noncapture_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18012B240 (-_Do_noncapture_group@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_End_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x18012B638 (-_End_group@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x18012B6B8 (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18012BF64 (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18012D2B8 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(
        __int64 a1)
{
  int *v1; // rbx
  int v2; // eax
  int v4; // ebx
  __int64 v5; // rcx
  unsigned __int8 v6; // dl
  int v8; // edx
  __int64 v9; // rdi

  ++*(_DWORD *)(a1 + 28);
  v1 = (int *)(a1 + 124);
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 0x8000000) == 0 && *v1 == 41 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 5u);
    __debugbreak();
  }
  if ( (v2 & 0x20) == 0 || *v1 != 63 )
  {
    if ( (*(_DWORD *)(a1 + 112) & 0x200) == 0 )
    {
      v8 = *(_DWORD *)(a1 + 24) + 1;
      *(_DWORD *)(a1 + 24) = v8;
      v9 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Begin_capture_group(
             a1 + 64,
             v8);
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(a1);
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(a1 + 64, v9);
      std::vector<bool>::resize(a1 + 32, (unsigned int)(*(_DWORD *)(a1 + 24) + 1));
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4 * ((unsigned __int64)*(unsigned int *)(v9 + 32) >> 5)) |= 1 << (*(_BYTE *)(v9 + 32) & 0x1F);
      goto LABEL_16;
    }
LABEL_14:
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_noncapture_group(a1);
LABEL_16:
    --*(_DWORD *)(a1 + 28);
    return 1;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((_QWORD *)a1);
  v4 = *v1;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((_QWORD *)a1);
  switch ( v4 )
  {
    case ':':
      goto LABEL_14;
    case '!':
      v6 = 1;
      break;
    case '=':
      v6 = 0;
      break;
    default:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v5, 0xEu);
      __debugbreak();
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_assert_group(a1, v6);
  --*(_DWORD *)(a1 + 28);
  return 0;
}
