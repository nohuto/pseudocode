/*
 * XREFs of ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z
 * Callers:
 *     ??$process@AEAU_tip_TaskGroupPinUnpinToAllVirtualDesktopTest@TIP@TaskGroups@Shell@Internal@Windows@winrt@@@input_archive@tson@@AEAAXAEAU_tip_TaskGroupPinUnpinToAllVirtualDesktopTest@TIP@TaskGroups@Shell@Internal@Windows@winrt@@@Z
 *     ?deserialize@?$merged_data@U_tip_TaskGroupMoveToVirtualDesktopTest@TIP@TaskGroups@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUstring_tag@1@@Z
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z
 */

char __fastcall tson::load_nothrow(tson::input_archive *this, _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // r8
  _WORD *v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  char v11; // [rsp+30h] [rbp-18h]

  v2 = a2;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  tson::input_archive::read_string_two_phase<tson::string_tag>(this, (unsigned __int8)a2, (__int64)&v9);
  if ( v10 )
  {
    try
    {
      v6 = v10 - 1;
      if ( (unsigned __int64)(v10 - 1) > v2[2] )
      {
        std::wstring::append((__int64)v2, v6 - v2[2], v4);
      }
      else
      {
        v7 = v2;
        if ( v2[3] >= 8uLL )
        {
          v7 = (_QWORD *)*v2;
        }
        v2[2] = v6;
        *((_WORD *)v7 + v6) = 0;
      }
      if ( v2[3] >= 8uLL )
      {
        v2 = (_QWORD *)*v2;
      }
      v9 = v2;
      LOBYTE(v5) = tson::input_archive::read_string_two_phase<tson::string_tag>(this, v6, (__int64)&v9);
    }
    catch ( ... )
    {
      LOBYTE(v5) = (_BYTE)this;
      if ( *((int *)this + 2) >= 0 )
      {
        *((_DWORD *)this + 2) = -2147024882;
      }
    }
  }
  else
  {
    v5 = v2;
    if ( v2[3] >= 8uLL )
    {
      v5 = (_WORD *)*v2;
    }
    v2[2] = 0LL;
    *v5 = 0;
  }
  return (char)v5;
}
