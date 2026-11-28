/*
 * XREFs of ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x18010CBC4
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010CEE4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z @ 0x18010C7F4 (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEB_W@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     WPP_SF_D @ 0x180177C28 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180178598 (WPP_SF_.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall UtilGetDeviceClass(wchar_t *this, unsigned __int16 a2, int a3)
{
  void *v3; // rdi
  void *v5; // rsi
  HINSTANCE ModFromSystem; // rax
  __int64 v7; // r9
  HMODULE v8; // rbp
  FARPROC ProcAddress; // rax
  __int64 v10; // r9
  __int64 (__fastcall *v11)(unsigned int *, unsigned int *, void *, void *); // rbx
  NTSTATUS v12; // eax
  __int64 v13; // r9
  unsigned __int64 v14; // rax
  __int64 v15; // r9
  unsigned __int64 v16; // rax
  void *v17; // rax
  unsigned int v18; // ebx
  _QWORD *v20; // rcx
  signed int v21; // eax
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  unsigned int v25; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+68h] [rbp+10h] BYREF

  v26 = 0;
  v3 = 0LL;
  v25 = 0;
  v5 = 0LL;
  ModFromSystem = UtilLoadModFromSystem(this, a2, a3);
  v8 = ModFromSystem;
  if ( ModFromSystem )
  {
    ProcAddress = GetProcAddress(ModFromSystem, "RtlConvertDeviceFamilyInfoToString");
    v11 = (__int64 (__fastcall *)(unsigned int *, unsigned int *, void *, void *))ProcAddress;
    if ( !ProcAddress )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 153LL, &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids, v10);
      v18 = -2147024769;
      goto LABEL_17;
    }
    v12 = ((__int64 (__fastcall *)(unsigned int *, unsigned int *, _QWORD, _QWORD))ProcAddress)(&v26, &v25, 0LL, 0LL);
    if ( v12 != -1073741789 )
      goto LABEL_32;
    if ( !v26 || !v25 )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_23;
      v24 = 154LL;
LABEL_50:
      WPP_SF_(v20[2], v24, &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids, v13);
LABEL_23:
      v18 = -2147467261;
LABEL_17:
      FreeLibrary(v8);
      if ( v5 )
        operator delete[](v5);
      if ( v3 )
        operator delete[](v3);
      return v18;
    }
    v14 = 2LL * v26;
    if ( !is_mul_ok(v26, 2uLL) )
      v14 = -1LL;
    v3 = operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
    {
      v16 = 2LL * v25;
      if ( !is_mul_ok(v25, 2uLL) )
        v16 = -1LL;
      v17 = operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
      v5 = v17;
      if ( v17 )
      {
        v12 = v11(&v26, &v25, v3, v17);
        if ( v12 >= 0 )
        {
          if ( v26 && v25 )
          {
            v18 = CString::Copy((CString *)this, (const wchar_t *)v3);
            if ( (v18 & 0x80000000) != 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  158LL,
                  &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids,
                  v18);
              }
            }
            else
            {
              v18 = 0;
            }
            goto LABEL_17;
          }
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
            goto LABEL_23;
          v24 = 157LL;
          goto LABEL_50;
        }
LABEL_32:
        v21 = RtlNtStatusToDosError(v12);
        v18 = v21;
        if ( v21 > 0 )
          v18 = (unsigned __int16)v21 | 0x80070000;
        goto LABEL_17;
      }
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      {
LABEL_38:
        v18 = -2147024882;
        goto LABEL_17;
      }
      v23 = 156LL;
    }
    else
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_38;
      v23 = 155LL;
    }
    WPP_SF_(v22[2], v23, &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids, v15);
    goto LABEL_38;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 152LL, &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids, v7);
  return (unsigned int)-2147023739;
}
