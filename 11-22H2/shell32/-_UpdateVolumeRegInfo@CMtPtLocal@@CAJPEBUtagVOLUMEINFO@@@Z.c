/*
 * XREFs of ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x180446FA0
 * Callers:
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18048C6CC (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801A3F14 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CMtPtLocal::_UpdateVolumeRegInfo(const struct tagVOLUMEINFO *a1, __int64 a2, __int64 a3)
{
  _WORD *v4; // rcx
  unsigned __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // eax
  char *v10; // r14
  char *v11; // r8
  wchar_t *v12; // rcx
  size_t v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  int v20; // [rsp+48h] [rbp-28h] BYREF
  HLOCAL hMem[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_UpdateVolumeRegInfo_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hMem);
  v4 = (_WORD *)*((_QWORD *)a1 + 11);
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  if ( v5 >= 0xA )
  {
    v6 = CTLocalAllocPolicy::Alloc(v4, 64, 0xDD6uLL, hMem);
    if ( v6 >= 0 )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
      v8 = *((_QWORD *)a1 + 11) + 20LL;
      LODWORD(v19) = 4;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, int *, unsigned __int64 *))(*(_QWORD *)(v7 + 1408) + 88LL))(
             v7 + 1408,
             v8,
             L"Generation",
             &v20,
             &v19);
      v10 = (char *)hMem[0];
      v11 = (char *)*((_QWORD *)a1 + 10);
      v20 = v9 != 0 ? v20 + 1 : 1;
      v6 = StringCchCopyW((char *)hMem[0] + 82, 260LL, v11);
      if ( v6 >= 0 )
      {
        v6 = StringCchCopyW(v10 + 602, 50LL, *((char **)a1 + 11));
        if ( v6 >= 0 )
        {
          StringCchCopyW(v10 + 702, 33LL, *((char **)a1 + 12));
          StringCchCopyW(v10 + 768, 30LL, *((char **)a1 + 13));
          *(_DWORD *)v10 = 3542;
          *((_DWORD *)v10 + 1) = *(_DWORD *)a1;
          *((_DWORD *)v10 + 2) = *((_DWORD *)a1 + 1);
          *((_DWORD *)v10 + 3) = *((_DWORD *)a1 + 2);
          *((_DWORD *)v10 + 4) = *((_DWORD *)a1 + 3);
          *((_DWORD *)v10 + 5) = *((_DWORD *)a1 + 4);
          *((_DWORD *)v10 + 6) = *((_DWORD *)a1 + 5);
          *((_DWORD *)v10 + 7) = *((_DWORD *)a1 + 6);
          *((_DWORD *)v10 + 8) = *((_DWORD *)a1 + 7);
          *((_DWORD *)v10 + 9) = *((_DWORD *)a1 + 8);
          *((_DWORD *)v10 + 10) = *((_DWORD *)a1 + 9);
          *((_DWORD *)v10 + 11) = *((_DWORD *)a1 + 10);
          *((_DWORD *)v10 + 12) = *((_DWORD *)a1 + 11);
          *((_DWORD *)v10 + 14) = *((_DWORD *)a1 + 13);
          *((_DWORD *)v10 + 13) = *((_DWORD *)a1 + 12);
          *((_DWORD *)v10 + 15) = *((_DWORD *)a1 + 14);
          v6 = StringCchCopyW(v10 + 64, 9LL, (char *)a1 + 60);
          v12 = (wchar_t *)(v10 + 1368);
          hMem[0] = v10 + 1368;
          *((_DWORD *)v10 + 337) = -1;
          *((_DWORD *)v10 + 338) = -1;
          v13 = 1086LL;
          *((_DWORD *)v10 + 339) = -1;
          *((_DWORD *)v10 + 340) = -1;
          *((_DWORD *)v10 + 341) = -1;
          v19 = 1086LL;
          if ( v6 < 0 )
            goto LABEL_24;
          if ( *((_QWORD *)a1 + 15) )
          {
            *((_DWORD *)v10 + 337) = 0;
            v6 = StringCchCopyExW(
                   v12,
                   0x43EuLL,
                   *((const unsigned __int16 **)a1 + 15),
                   (unsigned __int16 **)hMem,
                   &v19,
                   0);
            v12 = (wchar_t *)((char *)hMem[0] + 2);
            v13 = v19 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v19;
            if ( v6 < 0 )
              goto LABEL_24;
          }
          if ( *((_QWORD *)a1 + 16) )
          {
            *((_DWORD *)v10 + 338) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 16), (unsigned __int16 **)hMem, &v19, 0);
            v12 = (wchar_t *)((char *)hMem[0] + 2);
            v13 = v19 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v19;
            if ( v6 < 0 )
              goto LABEL_24;
          }
          if ( *((_QWORD *)a1 + 17) )
          {
            *((_DWORD *)v10 + 339) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 17), (unsigned __int16 **)hMem, &v19, 0);
            v12 = (wchar_t *)((char *)hMem[0] + 2);
            v13 = v19 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v19;
            if ( v6 < 0 )
              goto LABEL_24;
          }
          if ( *((_QWORD *)a1 + 18) )
          {
            *((_DWORD *)v10 + 340) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 18), (unsigned __int16 **)hMem, &v19, 0);
            v12 = (wchar_t *)((char *)hMem[0] + 2);
            v13 = v19 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v19;
            if ( v6 < 0 )
              goto LABEL_24;
          }
          if ( *((_QWORD *)a1 + 19) )
          {
            *((_DWORD *)v10 + 341) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 19), (unsigned __int16 **)hMem, &v19, 0);
            LODWORD(v13) = v19 - 1;
            if ( v6 < 0 )
              goto LABEL_24;
          }
          v6 = -2147467259;
          v14 = Global_WindowsStorage_Untyped_MountPoint(v12);
          if ( !(*(unsigned int (__fastcall **)(__int64, __int64, const unsigned __int16 *, char *, _DWORD, int, int))(*(_QWORD *)(v14 + 1360) + 80LL))(
                  v14 + 1360,
                  *((_QWORD *)a1 + 11) + 20LL,
                  L"Data",
                  v10,
                  2 * (1771 - v13),
                  3,
                  1)
            || (v15 = Global_WindowsStorage_Untyped_MountPoint(v12),
                v16 = *((_QWORD *)a1 + 11) + 20LL,
                LODWORD(v19) = v20,
                !(*(unsigned int (__fastcall **)(__int64, __int64, const wchar_t *, unsigned __int64 *, int, int, int))(*(_QWORD *)(v15 + 1360) + 80LL))(
                   v15 + 1360,
                   v16,
                   L"Generation",
                   &v19,
                   4,
                   4,
                   -1)) )
          {
LABEL_24:
            v17 = Global_WindowsStorage_Untyped_MountPoint(v12);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v17 + 1360) + 32LL))(
              v17 + 1360,
              *((_QWORD *)a1 + 11) + 20LL);
          }
          else
          {
            v6 = 0;
          }
        }
      }
      LocalFree(v10);
    }
  }
  else
  {
    v6 = -2147418113;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v4,
      &Shell32_MountPoint_UpdateVolumeRegInfo_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hMem);
  return (unsigned int)v6;
}
