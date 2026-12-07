/*
 * XREFs of SerializeLinkToText
 * Callers:
 *     ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z
 * Callees:
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SerializeLinkToText(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), _QWORD *a2)
{
  int v3; // ebx
  IStream *v4; // rdi
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = (**a1)(a1, &GUID_00000109_0000_0000_c000_000000000046, &v7);
  if ( v3 >= 0 )
  {
    v4 = SHCreateMemStream(0LL, 0);
    if ( v4 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v7 + 48LL))(v7, v4, 1LL);
      if ( v3 >= 0 )
      {
        v3 = IStream_Reset(v4);
        if ( v3 >= 0 )
        {
          v3 = IStream_Size(v4, &pui);
          if ( v3 >= 0 )
          {
            if ( pui.QuadPart > 0xFFFFFFFF )
            {
              v3 = -2147024362;
            }
            else
            {
              v3 = BinaryToText(v5, (__int64)v4, pui.LowPart, a2);
            }
          }
        }
      }
      ((void (__fastcall *)(IStream *))v4->lpVtbl->Release)(v4);
    }
    else
    {
      v3 = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v3;
}
