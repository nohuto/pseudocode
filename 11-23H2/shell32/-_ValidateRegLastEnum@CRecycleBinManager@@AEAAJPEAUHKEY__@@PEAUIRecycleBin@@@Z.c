/*
 * XREFs of ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x18008947C
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x180089788 (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z @ 0x18008917C (-_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV-$CDSA@URecycleBinEntry@@@@PEAPEAG@Z.c)
 *     ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x180089548 (-_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV-$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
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
      v8 = CRecycleBinManager::_ValidateRecycleBin(v6, &hdsa, a3);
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
          break;
        Ptr = DPA_GetPtr(v11, (INT_PTR)a3);
        CRecycleBinManager::_ValidateRecycleBin(v14, &hdsa, Ptr);
        a3 = (struct IRecycleBin *)((char *)a3 + 1);
      }
      v9 = hdsa;
      if ( hdsa && *(int *)hdsa > 0 )
        LODWORD(v7) = -2147467259;
      else
        LODWORD(v7) = 0;
    }
    if ( v9 )
      DSA_Destroy(v9);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
