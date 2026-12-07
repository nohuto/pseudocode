/*
 * XREFs of NtGdiGetTextExtent
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextExtentW@@YAHPEAUHDC__@@PEAGHPEAUtagSIZE@@IW4EntryPoint@RFONTOBJ@@@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall NtGdiGetTextExtent(__int64 a1, const void *a2, signed int a3, struct tagSIZE *a4, char a5)
{
  struct tagSIZE *v5; // r14
  __int64 v6; // r12
  __int64 v8; // r13
  char *v10; // rdi
  unsigned int TextExtentW; // ebx
  ULONG64 v12; // rax
  __int64 v13; // rax
  struct tagSIZE v15; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h]
  __int64 v17; // [rsp+60h] [rbp-A8h]
  struct tagSIZE *v18; // [rsp+68h] [rbp-A0h]
  _BYTE v19[48]; // [rsp+70h] [rbp-98h] BYREF
  char v20; // [rsp+A0h] [rbp-68h] BYREF

  v5 = a4;
  v6 = a3;
  v8 = a1;
  v16 = a1;
  v17 = a1;
  v18 = a4;
  v15 = 0LL;
  v10 = 0LL;
  TextExtentW = 0;
  if ( a3 < 0 )
  {
    return TextExtentW;
  }
  if ( !a3 )
  {
    TextExtentW = 1;
LABEL_21:
    if ( (unsigned __int64)v5 >= MmUserProbeAddress )
    {
      v5 = (struct tagSIZE *)MmUserProbeAddress;
    }
    *v5 = v15;
    return TextExtentW;
  }
  if ( a2 )
  {
    if ( a3 > 16 )
    {
      if ( (unsigned __int64)a3 <= 0x1388000 )
      {
        v10 = (char *)AllocFreeTmpBuffer((unsigned int)(2 * a3));
      }
    }
    else
    {
      v10 = &v20;
    }
    if ( v10 )
    {
      v12 = (ULONG64)a2 + 2 * v6;
      if ( v12 < (unsigned __int64)a2 || v12 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v10, a2, 2 * v6);
      TextExtentW = 1;
    }
    v8 = v16;
  }
  if ( TextExtentW )
  {
    v13 = SGDGetSessionState(a1);
    EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v19, *(struct Gre::Full::SESSION_GLOBALS **)(v13 + 32));
    TextExtentW = GrepGetTextExtentW(v8, (unsigned __int16 *)v10, a3, &v15, a5, COERCE_FLOAT(10));
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v19);
  }
  if ( (int)v6 > 16 && v10 )
  {
    FreeTmpBuffer((__int64)v10);
  }
  if ( TextExtentW )
  {
    goto LABEL_21;
  }
  return TextExtentW;
}
