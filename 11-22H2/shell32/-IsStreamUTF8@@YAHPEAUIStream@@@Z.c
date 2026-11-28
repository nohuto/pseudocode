/*
 * XREFs of ?IsStreamUTF8@@YAHPEAUIStream@@@Z @ 0x180407B5C
 * Callers:
 *     ?DoPreview@CRTFPreviewHandler@@UEAAJXZ @ 0x1804079B0 (-DoPreview@CRTFPreviewHandler@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsTextUTF8@@YAHPEBDH@Z @ 0x180407C1C (-IsTextUTF8@@YAHPEBDH@Z.c)
 */

__int64 __fastcall IsStreamUTF8(struct IStream *a1)
{
  unsigned int v2; // edi
  char *v3; // rbx
  int v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (char *)operator new(0x1000uLL);
  if ( v3 )
  {
    if ( ((int (__fastcall *)(struct IStream *, char *, __int64, int *))a1->lpVtbl->Read)(a1, v3, 4096LL, &v5) >= 0 )
      v2 = IsTextUTF8(v3, v5);
    ((void (__fastcall *)(struct IStream *, _QWORD, _QWORD, _QWORD))a1->lpVtbl->Seek)(a1, 0LL, 0LL, 0LL);
    CZeroInitNew::operator delete(v3);
  }
  return v2;
}
