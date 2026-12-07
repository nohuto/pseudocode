/*
 * XREFs of ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z
 * Callers:
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1CAppPathReader@@QEAA@XZ
 *     ?GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetAppDropTarget(const unsigned __int16 *a1, struct _GUID *a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r9
  const unsigned __int16 *v5; // rdx
  int v7; // [rsp+20h] [rbp-48h]
  HKEY v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+48h] [rbp-20h]
  char *v12; // [rsp+50h] [rbp-18h] BYREF

  v3 = 0;
  v8 = 0LL;
  v4 = -1LL;
  v9 = -1;
  v10 = 0LL;
  v11 = -1;
  v12 = 0LL;
  do
  {
    ++v4;
  }
  while ( a1[v4] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, v4, v7, &v12) >= 0
    && (int)CAppPathReader::GetCLSIDValue(&v8, v5, a2) >= 0 )
  {
    v3 = 1;
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v8);
  return v3;
}
