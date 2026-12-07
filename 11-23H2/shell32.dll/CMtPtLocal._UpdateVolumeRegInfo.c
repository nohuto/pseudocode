/*
 * XREFs of ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z
 * Callers:
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CMtPtLocal::_UpdateVolumeRegInfo(const struct tagVOLUMEINFO *a1, __int64 a2, __int64 a3)
{
  _WORD *v4; // rcx
  unsigned __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // eax
  char *Ptr; // r14
  char *v11; // r8
  wchar_t *v12; // rcx
  size_t v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  int v20; // [rsp+48h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR hMem; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)a1, &Shell32_MountPoint_UpdateVolumeRegInfo_Start, a3, 1u, &hMem);
  }
  v4 = (_WORD *)*((_QWORD *)a1 + 11);
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( v4[v5] );
  if ( v5 >= 0xA )
  {
    v6 = CTLocalAllocPolicy::Alloc(v4, 64, 0xDD6uLL, (void **)&hMem);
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
      Ptr = (char *)hMem.Ptr;
      v11 = (char *)*((_QWORD *)a1 + 10);
      v20 = v9 != 0 ? v20 + 1 : 1;
      v6 = StringCchCopyW((char *)(hMem.Ptr + 82), 260LL, v11);
      if ( v6 >= 0 )
      {
        v6 = StringCchCopyW(Ptr + 602, 50LL, *((char **)a1 + 11));
        if ( v6 >= 0 )
        {
          StringCchCopyW(Ptr + 702, 33LL, *((char **)a1 + 12));
          StringCchCopyW(Ptr + 768, 30LL, *((char **)a1 + 13));
          *(_DWORD *)Ptr = 3542;
          *((_DWORD *)Ptr + 1) = *(_DWORD *)a1;
          *((_DWORD *)Ptr + 2) = *((_DWORD *)a1 + 1);
          *((_DWORD *)Ptr + 3) = *((_DWORD *)a1 + 2);
          *((_DWORD *)Ptr + 4) = *((_DWORD *)a1 + 3);
          *((_DWORD *)Ptr + 5) = *((_DWORD *)a1 + 4);
          *((_DWORD *)Ptr + 6) = *((_DWORD *)a1 + 5);
          *((_DWORD *)Ptr + 7) = *((_DWORD *)a1 + 6);
          *((_DWORD *)Ptr + 8) = *((_DWORD *)a1 + 7);
          *((_DWORD *)Ptr + 9) = *((_DWORD *)a1 + 8);
          *((_DWORD *)Ptr + 10) = *((_DWORD *)a1 + 9);
          *((_DWORD *)Ptr + 11) = *((_DWORD *)a1 + 10);
          *((_DWORD *)Ptr + 12) = *((_DWORD *)a1 + 11);
          *((_DWORD *)Ptr + 14) = *((_DWORD *)a1 + 13);
          *((_DWORD *)Ptr + 13) = *((_DWORD *)a1 + 12);
          *((_DWORD *)Ptr + 15) = *((_DWORD *)a1 + 14);
          v6 = StringCchCopyW(Ptr + 64, 9LL, (char *)a1 + 60);
          v12 = (wchar_t *)(Ptr + 1368);
          hMem.Ptr = (ULONGLONG)(Ptr + 1368);
          *((_DWORD *)Ptr + 337) = -1;
          *((_DWORD *)Ptr + 338) = -1;
          v13 = 1086LL;
          *((_DWORD *)Ptr + 339) = -1;
          *((_DWORD *)Ptr + 340) = -1;
          *((_DWORD *)Ptr + 341) = -1;
          v19 = 1086LL;
          if ( v6 < 0 )
          {
            goto LABEL_24;
          }
          if ( *((_QWORD *)a1 + 15) )
          {
            *((_DWORD *)Ptr + 337) = 0;
            v6 = StringCchCopyExW(
                   v12,
                   0x43EuLL,
                   *((const unsigned __int16 **)a1 + 15),
                   (unsigned __int16 **)&hMem,
                   &v19,
                   0);
            v12 = (wchar_t *)(hMem.Ptr + 2);
            v13 = v19 - 1;
            hMem.Ptr += 2LL;
            --v19;
            if ( v6 < 0 )
            {
              goto LABEL_24;
            }
          }
          if ( *((_QWORD *)a1 + 16) )
          {
            *((_DWORD *)Ptr + 338) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 16), (unsigned __int16 **)&hMem, &v19, 0);
            v12 = (wchar_t *)(hMem.Ptr + 2);
            v13 = v19 - 1;
            hMem.Ptr += 2LL;
            --v19;
            if ( v6 < 0 )
            {
              goto LABEL_24;
            }
          }
          if ( *((_QWORD *)a1 + 17) )
          {
            *((_DWORD *)Ptr + 339) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 17), (unsigned __int16 **)&hMem, &v19, 0);
            v12 = (wchar_t *)(hMem.Ptr + 2);
            v13 = v19 - 1;
            hMem.Ptr += 2LL;
            --v19;
            if ( v6 < 0 )
            {
              goto LABEL_24;
            }
          }
          if ( *((_QWORD *)a1 + 18) )
          {
            *((_DWORD *)Ptr + 340) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 18), (unsigned __int16 **)&hMem, &v19, 0);
            v12 = (wchar_t *)(hMem.Ptr + 2);
            v13 = v19 - 1;
            hMem.Ptr += 2LL;
            --v19;
            if ( v6 < 0 )
            {
              goto LABEL_24;
            }
          }
          if ( *((_QWORD *)a1 + 19) )
          {
            *((_DWORD *)Ptr + 341) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 19), (unsigned __int16 **)&hMem, &v19, 0);
            LODWORD(v13) = v19 - 1;
            if ( v6 < 0 )
            {
              goto LABEL_24;
            }
          }
          v6 = -2147467259;
          v14 = Global_WindowsStorage_Untyped_MountPoint(v12);
          if ( !(*(unsigned int (__fastcall **)(__int64, __int64, const unsigned __int16 *, char *, _DWORD, int, int))(*(_QWORD *)(v14 + 1360) + 80LL))(
                  v14 + 1360,
                  *((_QWORD *)a1 + 11) + 20LL,
                  L"Data",
                  Ptr,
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
      LocalFree(Ptr);
    }
  }
  else
  {
    v6 = -2147418113;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)v4, &Shell32_MountPoint_UpdateVolumeRegInfo_Stop, a3, 1u, &hMem);
  }
  return (unsigned int)v6;
}
