/*
 * XREFs of sub_1C002A550 @ 0x1C002A550
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     sub_1C003B6B0 @ 0x1C003B6B0 (sub_1C003B6B0.c)
 *     sub_1C003CD78 @ 0x1C003CD78 (sub_1C003CD78.c)
 */

void __fastcall sub_1C002A550(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        _QWORD *SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG_PTR v6; // rbx
  const wchar_t *v7; // r9
  const wchar_t *v8; // rax
  __int64 v9; // rdx
  int v10; // r8d
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h]
  __int64 v13; // [rsp+50h] [rbp-28h]

  v11 = 0LL;
  v12 = 0LL;
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) )
    v11 = sub_1C003CD78();
  v6 = DeferredContext[8];
  sub_1C00117B0(v6, *(_DWORD *)v6, 0x4F444648u);
  IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v6 + 1024));
  sub_1C0007950(SystemArgument1[2], (__int64)SystemArgument1);
  sub_1C0013100(SystemArgument1);
  if ( dword_1C004979C && EtwEventEnabled(RegHandle, &EventDescriptor) && v11 )
  {
    v12 = sub_1C003CD78();
    v7 = L"SURPRISEREMOVEDPC";
    v13 = v12 - v11;
    v8 = L"SURPRISEREMOVEDPC";
    v9 = 0x7FFFLL;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v9;
    }
    while ( v9 );
    if ( v9 )
    {
      v10 = 0x7FFF - v9;
      LOWORD(v10) = 2 * (0x7FFF - v9);
    }
    else
    {
      LODWORD(v7) = 0;
      v10 = 0;
    }
    if ( v9 )
      sub_1C003B6B0((_DWORD)DeferredContext, (unsigned int)&v11, v10, (_DWORD)v7, (unsigned __int16)v10);
  }
}
