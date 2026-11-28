/*
 * XREFs of ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z @ 0x1804465F4
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x180574734 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_UpdateVolumeRegInfo2(const struct tagVOLUMEINFO2 *a1)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+48h] [rbp-20h] BYREF

  v2 = Global_WindowsStorage_Untyped_MountPoint(a1);
  v11 = 4;
  v3 = (*(__int64 (__fastcall **)(__int64, char *, const wchar_t *, unsigned int *, int *))(*(_QWORD *)(v2 + 1408) + 88LL))(
         v2 + 1408,
         (char *)a1 + 622,
         L"Generation",
         &v10,
         &v11);
  v4 = -2147467259;
  v10 = v3 != 0 ? v10 + 1 : 1;
  v5 = Global_WindowsStorage_Untyped_MountPoint(v10);
  if ( (*(unsigned int (__fastcall **)(__int64, char *, const unsigned __int16 *, const struct tagVOLUMEINFO2 *, _DWORD, int, int))(*(_QWORD *)(v5 + 1360) + 80LL))(
         v5 + 1360,
         (char *)a1 + 622,
         L"Data",
         a1,
         *(_DWORD *)a1,
         3,
         1)
    && (v7 = Global_WindowsStorage_Untyped_MountPoint(v6),
        v11 = v10,
        (*(unsigned int (__fastcall **)(__int64, char *, const wchar_t *, int *, int, int, int))(*(_QWORD *)(v7 + 1360)
                                                                                               + 80LL))(
          v7 + 1360,
          (char *)a1 + 622,
          L"Generation",
          &v11,
          4,
          4,
          -1)) )
  {
    return 0;
  }
  else
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint(v6);
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)(v8 + 1360) + 32LL))(v8 + 1360, (char *)a1 + 622);
  }
  return v4;
}
