/*
 * XREFs of ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z
 * Callees:
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z
 *     ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z
 *     DPA_GetPtr
 *     DSA_Destroy
 */

__int64 __fastcall CRecycleBinManager::_ValidateRegLastEnum(CRecycleBinManager *this, HKEY a2, struct IRecycleBin *a3)
{
  int RegLastEnum; // eax
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // eax
  struct _DSA *v9; // rcx
  struct _DPA *v11; // rcx
  int v12; // eax
  PVOID Ptr; // rax
  __int64 v14; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  HDSA hdsa; // [rsp+58h] [rbp+20h] BYREF

  hdsa = 0LL;
  RegLastEnum = CRecycleBinManager::_GetRegLastEnum(this, a2, &hdsa, (WCHAR **)&pv);
  v7 = RegLastEnum;
  if ( RegLastEnum >= 0 )
  {
    if ( a3 )
    {
      v8 = CRecycleBinManager::_ValidateRecycleBin(v6, &hdsa, (__int64)a3);
      v9 = hdsa;
      LODWORD(v7) = v8;
    }
    else
    {
      while ( 1 )
      {
        v11 = (struct _DPA *)*((_QWORD *)this + 15);
        if ( v11 )
        {
          v12 = *(_DWORD *)v11;
        }
        else
        {
          v12 = 0;
          v11 = 0LL;
        }
        if ( (__int64)a3 >= v12 || v7 < 0 )
        {
          break;
        }
        Ptr = DPA_GetPtr(v11, (INT_PTR)a3);
        CRecycleBinManager::_ValidateRecycleBin(v14, &hdsa, (__int64)Ptr);
        a3 = (struct IRecycleBin *)((char *)a3 + 1);
      }
      v9 = hdsa;
      if ( hdsa && *(int *)hdsa > 0 )
      {
        LODWORD(v7) = -2147467259;
      }
      else
      {
        LODWORD(v7) = 0;
      }
    }
    if ( v9 )
    {
      DSA_Destroy(v9);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
