/*
 * XREFs of DeserializeTextToLink @ 0x1802DFF88
 * Callers:
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805ADE6C (-_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x18029CF04 (-TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z.c)
 */

__int64 __fastcall DeserializeTextToLink(__int16 *a1, __int64 a2, _QWORD *a3)
{
  IStream *v5; // rax
  __int64 v6; // rcx
  IStream *v7; // rdi
  int v8; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = SHCreateMemStream(0LL, 0);
  v7 = v5;
  if ( v5 )
  {
    v8 = TextToBinary(v6, a1, v5);
    if ( v8 >= 0 )
    {
      v8 = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_00000109_0000_0000_c000_000000000046, &ppv);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppv + 40LL))(ppv, v7);
        if ( v8 )
        {
          if ( v8 >= 0 )
            v8 = -2147467259;
        }
        else
        {
          v8 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
                 ppv,
                 &GUID_000214f9_0000_0000_c000_000000000046,
                 a3);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
