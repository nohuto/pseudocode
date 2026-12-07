/*
 * XREFs of ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ
 * Callers:
 *     ?_GetGVIDriveFlags@CMtPtRemote@@EEAAHXZ
 *     ?_GetGVILabel@CMtPtRemote@@EEAAHPEAGK@Z
 *     ?GetAttributes@CMtPtRemote@@UEAAKXZ
 *     ?GetFileSystemName@CMtPtRemote@@UEAAHPEAGK@Z
 *     ?GetLabelNoFancy@CMtPtRemote@@UEAAJPEAGK@Z
 *     ?GetSerialNumber@CMtPtRemote@@UEAAJPEAK@Z
 *     ?GetVolumeInformationFlags@CMtPtRemote@@UEAAKXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Init@GFAGVICALL@@QEAAHPEBGPEAVCShare@@@Z
 *     ?Release@GFAGVICALL@@QEAAXXZ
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
            {
              break;
            }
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
            {
              goto LABEL_16;
            }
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
