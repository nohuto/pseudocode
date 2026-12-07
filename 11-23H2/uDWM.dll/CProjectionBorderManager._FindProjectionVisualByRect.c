/*
 * XREFs of ?_FindProjectionVisualByRect@CProjectionBorderManager@@AEAAHAEBUtagRECT@@@Z
 * Callers:
 *     ?UpdateOutputDuplication@CProjectionBorderManager@@UEAAJPEBU_D3DKMT_OUTPUTDUPL_LOWBOX_CONTEXTS_@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CProjectionBorderManager::_FindProjectionVisualByRect(
        CProjectionBorderManager *this,
        const struct tagRECT *a2)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx
  tagRECT rcDst; // [rsp+20h] [rbp-38h] BYREF

  v2 = -1;
  v3 = 0;
  if ( *((_DWORD *)this + 106) )
  {
    while ( !IntersectRect(&rcDst, a2, (const RECT *)(*((_QWORD *)this + 50) + 56LL * v3 + 8)) )
    {
      if ( ++v3 >= *((_DWORD *)this + 106) )
      {
        return v2;
      }
    }
    return v3;
  }
  return v2;
}
