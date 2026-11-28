/*
 * XREFs of ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x180045BE0
 * Callers:
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180045A18 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
        Microsoft::Diagnostics::ConditionalTimer *this,
        const struct Microsoft::Diagnostics::ConditionalTimer::Config *a2,
        struct Microsoft::Diagnostics::WideStringStream *a3,
        const char *a4)
{
  __int16 *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int16 *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // rax

  v6 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)a3, L" AC: ", (__int64)a3, a4);
  Microsoft::Diagnostics::WideStringStream::operator<<(v6, *(_DWORD *)a2);
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)a3, L" Bat: ", v7, v8);
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, *((_DWORD *)a2 + 1));
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)a3, L" CostN: ", v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, *((_DWORD *)a2 + 2));
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)a3, L" ConnS: ", v13, v14);
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, *((_DWORD *)a2 + 3));
  v18 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)a3, L" Quiet: ", v16, v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, *((_DWORD *)a2 + 4));
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)a3, L" NoInternetAvailable: ", v19, v20);
  Microsoft::Diagnostics::WideStringStream::operator<<(v21, *((_DWORD *)a2 + 5));
}
