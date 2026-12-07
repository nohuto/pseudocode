/*
 * XREFs of ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z
 * Callees:
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z
 *     ?_AddFileTypeToArray@@YAJPEBGPEAV?$CDPACoTaskMem@G@@@Z
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Create
 *     DPA_DeleteAllPtrs
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FillFileTypesArray(__int64 a1, struct _DPA **a2)
{
  unsigned int v4; // ecx
  int v5; // ebx
  HDPA v6; // rax
  unsigned int v7; // esi
  const unsigned __int16 *v8; // rdx
  HSTRING *v9; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned int v12; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string; // [rsp+28h] [rbp-38h] BYREF
  HSTRING v14; // [rsp+30h] [rbp-30h] BYREF

  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(a2);
  v4 = 0;
  v12 = 0;
  if ( a1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v12);
    if ( v5 < 0 )
    {
      return (unsigned int)v5;
    }
    v4 = v12;
  }
  else
  {
    v5 = 0;
  }
  if ( v4 )
  {
    v6 = g_pfn_DPA_Create(v4 + 1);
    *a2 = v6;
    if ( v6 )
    {
      v5 = _AddFileTypeToArray(L"*", a2);
      v7 = 0;
      if ( v12 )
      {
        while ( v5 >= 0 )
        {
          string = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a1 + 48LL))(a1, v7, &string);
          if ( v5 >= 0 )
          {
            v9 = Windows::Internal::StringReference::StringReference(&v14, (const unsigned __int16 (*)[2])v8);
            if ( Windows::Internal::operator==(&string, v9) )
            {
              if ( *a2 )
              {
                g_pfn_DPA_DeleteAllPtrs(*a2);
              }
              if ( string )
              {
                WindowsDeleteString(string);
              }
              return (unsigned int)v5;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v5 = _AddFileTypeToArray(StringRawBuffer, a2);
          }
          if ( string )
          {
            WindowsDeleteString(string);
          }
          if ( ++v7 >= v12 )
          {
            return (unsigned int)v5;
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
