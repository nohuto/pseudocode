/*
 * XREFs of ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800B40F8
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800B406C (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18009D894 (DSA_Destroy.c)
 *     ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x1800B41C4 (-_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV-$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z.c)
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z @ 0x1800B42C8 (-_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV-$CDSA@URecycleBinEntry@@@@PEAPEAG@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 */

__int64 __fastcall CRecycleBinManager::_ValidateRegLastEnum(struct _DPA **this, HKEY a2, struct IRecycleBin *a3)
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
  LPVOID pv[3]; // [rsp+20h] [rbp-18h] BYREF
  HDSA hdsa; // [rsp+58h] [rbp+20h] BYREF

  hdsa = 0LL;
  RegLastEnum = CRecycleBinManager::_GetRegLastEnum(this, a2, &hdsa, pv);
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
        v11 = this[15];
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
    CoTaskMemFree(pv[0]);
  }
  return (unsigned int)v7;
}
