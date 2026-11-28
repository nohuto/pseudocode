/*
 * XREFs of ?LoadCursorFromFileW@CCursor@DataModel@SystemSettings@@AEBAPEAUHICON__@@PEBG@Z @ 0x1800BBA10
 * Callers:
 *     ?OnCursorFileUpdated@CCursor@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800BC2EC (-OnCursorFileUpdated@CCursor@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdateCursorFile@CCursor@DataModel@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x1800BEA24 (-UpdateCursorFile@CCursor@DataModel@SystemSettings@@AEAAJAEAV-$ComPtr@UIStorageFile@Storage@Wind.c)
 * Callees:
 *     <none>
 */

HANDLE __fastcall SystemSettings::DataModel::CCursor::LoadCursorFromFileW(
        SystemSettings::DataModel::CCursor *this,
        const WCHAR *a2)
{
  int v3; // eax
  UINT fuLoad; // edi
  int cy; // ebx

  v3 = dword_1803F6378;
  fuLoad = 16;
  cy = 256;
  if ( !_bittest(&v3, *((_DWORD *)this + 54))
    && CompareStringOrdinal(L"Custom", -1, *(LPCWCH *)qword_1803F6358, -1, 0) != 2
    && CompareStringOrdinal(L"Custom", -1, *((LPCWCH *)qword_1803F6358 + 1), -1, 0) != 2 )
  {
    cy = 0;
    fuLoad = 80;
  }
  return LoadImageW(0LL, a2, 2u, cy, cy, fuLoad);
}
