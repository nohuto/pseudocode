/*
 * XREFs of ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z
 *     ?_OnGETCOLSAVESTREAM@CNetFolderViewCB@@AEAAJK_KPEAPEAUIStream@@@Z
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CNetFolderViewCB::RealMessage(CNetFolderViewCB *this, __int64 a2, DWORD a3, __int64 a4)
{
  switch ( (_DWORD)a2 )
  {
    case 0x1B:
      return CNetFolderViewCB::_OnDefViewMode(this, a2, (enum FOLDERVIEWMODE *)a4);
    case 0x22:
      return CNetFolderViewCB::_OnGETCOLSAVESTREAM((CNetFolderUI **)this, a2, a3, (struct IStream **)a4);
    case 0x3A:
      if ( a4 )
      {
        *(_DWORD *)a4 = 1;
      }
      break;
    case 0x54:
      *(_OWORD *)a4 = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      Create_IEnumUICommandWithArray(
        (struct IUnknown *)this,
        (const struct tagWVTASKITEM *)&off_1806DD410,
        3u,
        0LL,
        0,
        &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
        (void **)(a4 + 8));
      break;
    case 0x5C:
      *(_DWORD *)a4 = -1;
      *(_DWORD *)(a4 + 4) = 0;
      *(_DWORD *)(a4 + 8) = 0;
      *(_DWORD *)(a4 + 16) = 0;
      *(_DWORD *)(a4 + 12) = 1;
      CNetFolderViewCB::_OnDefViewMode(this, a2, (enum FOLDERVIEWMODE *)a4);
      break;
    default:
      return 2147500037LL;
  }
  return 0LL;
}
