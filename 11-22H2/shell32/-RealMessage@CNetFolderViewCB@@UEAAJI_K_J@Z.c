/*
 * XREFs of ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z @ 0x1805C5810
 * Callers:
 *     <none>
 * Callees:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x1802EB798 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z @ 0x1805C5A08 (-_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z.c)
 */

int __fastcall CNetFolderViewCB::RealMessage(CNetFolderViewCB *this, int a2, unsigned __int64 a3, __int64 a4)
{
  switch ( a2 )
  {
    case 27:
      return CNetFolderViewCB::_OnDefViewMode(this, 0x1Bu, (enum FOLDERVIEWMODE *)a4);
    case 34:
      return CNetFolderViewCB::_OnGETCOLSAVESTREAM(this, 0x22u, a3, (struct IStream **)a4);
    case 58:
      if ( a4 )
        *(_DWORD *)a4 = 1;
      break;
    case 84:
      *(_OWORD *)a4 = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      Create_IEnumUICommandWithArray(
        (struct IUnknown *)this,
        (const struct tagWVTASKITEM *)&off_1806DD350,
        3u,
        0LL,
        0,
        &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
        (void **)(a4 + 8));
      break;
    case 92:
      *(_DWORD *)a4 = -1;
      *(_DWORD *)(a4 + 4) = 0;
      *(_DWORD *)(a4 + 8) = 0;
      *(_DWORD *)(a4 + 16) = 0;
      *(_DWORD *)(a4 + 12) = 1;
      CNetFolderViewCB::_OnDefViewMode(this, 0x5Cu, (enum FOLDERVIEWMODE *)a4);
      break;
    default:
      return -2147467259;
  }
  return 0;
}
