/*
 * XREFs of ?ExpandDiagnosticsBuffer@DXGDIAGNOSTICS@@AEBAJXZ
 * Callers:
 *     ?WriteDiagnosticEntryInternal@DXGDIAGNOSTICS@@AEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DXGDIAGNOSTICS::ExpandDiagnosticsBuffer(DXGDIAGNOSTICS *this)
{
  unsigned int v1; // eax
  __int64 result; // rax
  POOL_FLAGS v4; // r8
  unsigned int v5; // ebp
  char *v6; // rax
  char *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  void *v14; // rcx

  v1 = *((_DWORD *)this + 5);
  if ( v1 == 1 )
  {
    return 128LL;
  }
  v4 = *((_QWORD *)this + 6);
  v5 = 2 * *((_DWORD *)this + 4);
  *((_DWORD *)this + 5) = v1 >> 1;
  v6 = (char *)operator new[](v5, 0x4B677844u, v4);
  v7 = v6;
  if ( v6 )
  {
    memmove(
      &v6[*((unsigned int *)this + 8)],
      (const void *)(*((unsigned int *)this + 8) + *((_QWORD *)this + 7)),
      (unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 8)));
    v11 = *((_DWORD *)this + 9);
    if ( v11 < *((_DWORD *)this + 8) )
    {
      memmove(&v7[*((unsigned int *)this + 4)], *((const void **)this + 7), v11);
      *((_DWORD *)this + 9) += *((_DWORD *)this + 4);
    }
    v12 = *((_QWORD *)this + 1);
    if ( v12 )
    {
      v13 = *((_QWORD *)this + 7);
      if ( v12 < v13 + (unsigned __int64)*((unsigned int *)this + 8) )
      {
        *((_QWORD *)this + 1) = &v7[v12 + *((unsigned int *)this + 4) - v13];
      }
      else
      {
        *((_QWORD *)this + 1) = &v7[v12 - v13];
      }
    }
    v14 = (void *)*((_QWORD *)this + 7);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
    }
    *((_QWORD *)this + 7) = v7;
    result = 0LL;
    *((_DWORD *)this + 4) = v5;
  }
  else
  {
    WdLogSingleEntry1(6LL, v5);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v9,
          v8,
          v10,
          0LL,
          1,
          -1,
          L"Unable to allocate diagnosability buffer for new size 0x%I64x",
          v5,
          0,
          0,
          0,
          0);
      }
    }
    return 3221225626LL;
  }
  return result;
}
