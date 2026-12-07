/*
 * XREFs of NtGdiConvertMetafileRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiConvertMetafileRect(HDC a1, ULONG64 a2)
{
  _OWORD *v2; // rdi
  __int128 *v3; // rax
  unsigned int v4; // ebx
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  int v8; // r8d
  int v9; // r9d
  int v10; // eax
  int v11; // r9d
  HDC v13[3]; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v14[8]; // [rsp+40h] [rbp-78h] BYREF
  ULONG64 v15; // [rsp+80h] [rbp-38h] BYREF
  int v16; // [rsp+88h] [rbp-30h]
  int v17; // [rsp+8Ch] [rbp-2Ch]
  __int128 v18; // [rsp+90h] [rbp-28h] BYREF

  v2 = (_OWORD *)a2;
  v13[0] = a1;
  v15 = a2;
  v18 = 0LL;
  v3 = (__int128 *)a2;
  if ( a2 >= MmUserProbeAddress )
  {
    v3 = (__int128 *)MmUserProbeAddress;
  }
  v18 = *v3;
  v4 = 2;
  DCOBJ::DCOBJ((DCOBJ *)v14, (__int64)a1);
  if ( !v14[0] )
  {
    goto LABEL_18;
  }
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)v13, (struct XDCOBJ *)v14, 516LL);
  if ( !v13[0] || !(unsigned int)EXFORMOBJ::bXform((__int64)v13, (__int64)&v18, (__int64)&v15, 2LL) )
  {
    goto LABEL_18;
  }
  v5 = v15;
  v6 = v16;
  if ( (int)v15 > v16 )
  {
    v7 = v15;
    v5 = v16;
    LODWORD(v15) = v16;
    v6 = v7;
  }
  v8 = HIDWORD(v15);
  v9 = v17;
  if ( SHIDWORD(v15) > v17 )
  {
    v10 = HIDWORD(v15);
    v8 = v17;
    HIDWORD(v15) = v17;
    v9 = v10;
  }
  v16 = v6 - 16;
  v11 = v9 - 16;
  v17 = v11;
  if ( v6 - 16 < v5 || v11 < v8 )
  {
    v4 = 1;
  }
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)v13, (struct XDCOBJ *)v14, 1026LL);
  if ( v13[0] && (unsigned int)EXFORMOBJ::bXform((__int64)v13, (__int64)&v15, (__int64)&v18, 2LL) )
  {
    if ( (unsigned __int64)v2 >= MmUserProbeAddress )
    {
      v2 = (_OWORD *)MmUserProbeAddress;
    }
    *v2 = v18;
  }
  else
  {
LABEL_18:
    v4 = 0;
  }
  DCOBJ::~DCOBJ((DCOBJ *)v14);
  if ( !v4 )
  {
    EngSetLastError(0x57u);
  }
  return v4;
}
