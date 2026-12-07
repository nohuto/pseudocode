/*
 * XREFs of ?NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z
 * Callees:
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z
 *     ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z
 *     __security_check_cookie
 */

int __fastcall CRecycleBinBaseEnum::NextRecycleData(
        CRecycleBinBaseEnum *this,
        struct RecycleDataV2 *a2,
        struct _WIN32_FIND_DATAW *a3)
{
  struct _WIN32_FIND_DATAW *v3; // rbx
  int result; // eax
  CRecycleBinBase *v7; // rcx
  char v8; // [rsp+20h] [rbp-278h] BYREF

  v3 = (struct _WIN32_FIND_DATAW *)&v8;
  if ( a3 )
  {
    v3 = a3;
  }
  do
  {
    result = CRecycleBinBaseEnum::NextItem(this, 1, v3);
    if ( result < 0 )
    {
      break;
    }
    result = CRecycleBinBase::_ReadRecycleData(v7, v3->cFileName, a2);
  }
  while ( result < 0 );
  return result;
}
