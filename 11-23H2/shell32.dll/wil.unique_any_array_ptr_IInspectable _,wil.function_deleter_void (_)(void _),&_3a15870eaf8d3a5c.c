/*
 * XREFs of ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAAXXZ
 * Callers:
 *     ??1?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAA@XZ
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset(
        HSTRING_HEADER *a1)
{
  _QWORD *Reserved1; // rbx
  _QWORD *v3; // rsi

  Reserved1 = a1->Reserved.Reserved1;
  if ( a1->Reserved.Reserved1 )
  {
    v3 = &Reserved1[*(_QWORD *)&a1->Reserved.Reserved2[8]];
    while ( Reserved1 != v3 )
    {
      if ( *Reserved1 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*Reserved1 + 16LL))(*Reserved1);
      }
      ++Reserved1;
    }
    CoTaskMemFree(a1->Reserved.Reserved1);
    a1->Reserved.Reserved1 = 0LL;
    *(_QWORD *)&a1->Reserved.Reserved2[8] = 0LL;
  }
}
