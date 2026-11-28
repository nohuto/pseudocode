/*
 * XREFs of ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x1805B245C
 * Callers:
 *     ?GetAttributes@CMtPtRemote@@UEAAKXZ @ 0x1805B0F30 (-GetAttributes@CMtPtRemote@@UEAAKXZ.c)
 *     ?GetFileSystemName@CMtPtRemote@@UEAAHPEAGK@Z @ 0x1805B1240 (-GetFileSystemName@CMtPtRemote@@UEAAHPEAGK@Z.c)
 *     ?GetLabelNoFancy@CMtPtRemote@@UEAAJPEAGK@Z @ 0x1805B14F0 (-GetLabelNoFancy@CMtPtRemote@@UEAAJPEAGK@Z.c)
 *     ?GetSerialNumber@CMtPtRemote@@UEAAJPEAK@Z @ 0x1805B15B0 (-GetSerialNumber@CMtPtRemote@@UEAAJPEAK@Z.c)
 *     ?GetVolumeInformationFlags@CMtPtRemote@@UEAAKXZ @ 0x1805B1670 (-GetVolumeInformationFlags@CMtPtRemote@@UEAAKXZ.c)
 *     ?_GetGVIDriveFlags@CMtPtRemote@@EEAAHXZ @ 0x1805B1D40 (-_GetGVIDriveFlags@CMtPtRemote@@EEAAHXZ.c)
 *     ?_GetGVILabel@CMtPtRemote@@EEAAHPEAGK@Z @ 0x1805B1DA0 (-_GetGVILabel@CMtPtRemote@@EEAAHPEAGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Init@GFAGVICALL@@QEAAHPEBGPEAVCShare@@@Z @ 0x1805B16A8 (-Init@GFAGVICALL@@QEAAHPEBGPEAVCShare@@@Z.c)
 *     ?Release@GFAGVICALL@@QEAAXXZ @ 0x1805B1858 (-Release@GFAGVICALL@@QEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::_UpdateGFAAndGVIInfo(CMtPtRemote *this)
{
  unsigned int v2; // edi
  DWORD TickCount; // eax
  __int64 v4; // r9
  DWORD v5; // r8d
  _DWORD *v6; // rax
  LPVOID v7; // rbx
  int v8; // esi
  DWORD v9; // eax

  v2 = 1;
  TickCount = GetTickCount();
  v4 = *((_QWORD *)this + 72);
  v5 = *(_DWORD *)(v4 + 148);
  if ( v5 > TickCount || TickCount - v5 > 0x88B8 )
  {
    *(_DWORD *)(v4 + 148) = TickCount;
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      v6[1] = 0;
      *((_QWORD *)v6 + 1) = 0LL;
      *v6 = 1;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 3) = 0LL;
      if ( (unsigned int)GFAGVICALL::Init((GFAGVICALL *)v6, (char *)this + 52, *((struct CShare **)this + 72)) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v7);
        if ( QueueUserWorkItem(_UpdateGFAAndGVIInfoCB, v7, 0x10u) )
        {
          v8 = 0;
          while ( 1 )
          {
            v9 = WaitForSingleObject(*((HANDLE *)v7 + 1), 0x1F4u);
            if ( !v9 )
              break;
            if ( v9 != 258 )
            {
              v2 = 0;
              goto LABEL_16;
            }
            if ( _InterlockedCompareExchange((volatile signed __int32 *)v7 + 1, -1, -1) )
            {
              *((_DWORD *)this + 149) = 400;
              v8 = 2;
            }
            ++v8;
            v2 = 0;
            if ( v8 >= 2 )
              goto LABEL_16;
          }
          v2 = 1;
        }
        else
        {
          GFAGVICALL::Release((GFAGVICALL *)v7);
        }
      }
LABEL_16:
      GFAGVICALL::Release((GFAGVICALL *)v7);
    }
  }
  return v2;
}
