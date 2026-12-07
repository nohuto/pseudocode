/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z
 * Callers:
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        int a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *PkgClaim,
        unsigned __int64 *AttributesPresent)
{
  NTSTATUS v5; // ebx
  NTSTATUS result; // eax
  _DWORD *v10; // rax
  ULONG Flags; // eax
  bool v12; // zf
  int v13; // edx

  v5 = 0;
  result = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, PkgClaim, AttributesPresent);
  if ( result == STATUS_NOT_FOUND )
  {
    *AttributesPresent = 0LL;
    PkgClaim->Flags = 0;
    *a3 = 0;
  }
  else
  {
    *a3 = 0;
    v5 = result;
    if ( result < 0 )
    {
      return result;
    }
  }
  if ( (*AttributesPresent & 1) != 0 )
  {
    if ( (*AttributesPresent & 8) != 0 )
    {
      v10 = &unk_1800533D4;
    }
    else
    {
      Flags = PkgClaim->Flags;
      if ( (PkgClaim->Flags & 0x10000) != 0 )
      {
        v10 = &unk_1800533D0;
      }
      else if ( (Flags & 0x4000) != 0 )
      {
        v10 = &unk_1800533D8;
      }
      else if ( (Flags & 4) != 0 )
      {
        v10 = &unk_1800533B4;
      }
      else if ( (Flags & 0x40400) != 0 )
      {
        v10 = &unk_1800533C4;
      }
      else if ( (Flags & 0x800) != 0 )
      {
        v10 = &unk_1800533C8;
      }
      else if ( (Flags & 0x40) != 0 )
      {
        v10 = &unk_1800533C0;
      }
      else if ( (Flags & 0x1000) != 0 )
      {
        v10 = &unk_1800533CC;
      }
      else
      {
        v12 = (Flags & 8) == 0;
        v10 = &unk_1800533BC;
        if ( v12 )
        {
          v10 = &`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table;
        }
      }
    }
  }
  else
  {
    v10 = &unk_1800533B8;
  }
  v13 = v10[11 * (a2 - 1)];
  result = v5;
  *a3 = v13;
  return result;
}
