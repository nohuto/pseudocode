/*
 * XREFs of ?SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ
 * Callers:
 *     ??_GConflictInterruptElement@@UEAAPEAXI@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CollectedConflictTelemetry::SaveCollectedConflictTelemetry(CollectedConflictTelemetry *this)
{
  int v2; // eax
  __int64 v3; // [rsp+20h] [rbp-E0h]
  _DWORD v4[80]; // [rsp+30h] [rbp-D0h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_ConflictUI_SQMStream) )
  {
    memset_0(v4, 0, sizeof(v4));
    v4[2] = *((_DWORD *)this + 2);
    v4[6] = *((_DWORD *)this + 3);
    v4[10] = *((_DWORD *)this + 4);
    v4[14] = *((_DWORD *)this + 5);
    v4[18] = *((_DWORD *)this + 6);
    v4[22] = *((_DWORD *)this + 7);
    v4[26] = *((_DWORD *)this + 8);
    v4[30] = *((_DWORD *)this + 9);
    v4[34] = *((_DWORD *)this + 10);
    v4[38] = *((_DWORD *)this + 11);
    v4[42] = *((_DWORD *)this + 12);
    v4[46] = *((_DWORD *)this + 13);
    v4[50] = *((_DWORD *)this + 14);
    v4[54] = *((_DWORD *)this + 15);
    v4[58] = *((_DWORD *)this + 16);
    v4[62] = *((_DWORD *)this + 17);
    v4[66] = *((_DWORD *)this + 18);
    v4[70] = *((_DWORD *)this + 19);
    v4[74] = *((_DWORD *)this + 20);
    v4[0] = 16;
    v4[1] = 1;
    v4[4] = 16;
    v4[5] = 1;
    v4[8] = 16;
    v4[9] = 1;
    v4[12] = 16;
    v4[13] = 1;
    v4[16] = 16;
    v4[17] = 1;
    v4[20] = 16;
    v4[21] = 1;
    v4[24] = 16;
    v4[25] = 1;
    v4[28] = 16;
    v4[29] = 1;
    v4[32] = 16;
    v4[33] = 1;
    v4[36] = 16;
    v4[37] = 1;
    v4[40] = 16;
    v4[41] = 1;
    v4[44] = 16;
    v4[45] = 1;
    v4[48] = 16;
    v4[49] = 1;
    v4[52] = 16;
    v4[53] = 1;
    v4[56] = 16;
    v4[57] = 1;
    v4[60] = 16;
    v4[61] = 1;
    v4[64] = 16;
    v4[65] = 1;
    v4[68] = 16;
    v4[69] = 1;
    v4[72] = 16;
    v2 = *((_DWORD *)this + 21);
    LODWORD(v3) = 0;
    v4[73] = 1;
    v4[77] = 1;
    v4[76] = 16;
    v4[78] = v2;
    WinSqmAddToStreamEx(0LL, 8388LL, 20LL, (__int64)v4, v3);
  }
}
