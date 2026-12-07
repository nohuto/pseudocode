/*
 * XREFs of ?Trace@CFrameInfo@@QEAAXK_K0@Z
 * Callers:
 *     ?ProcessFrame@CPartitionVerticalBlankScheduler@@QEAAXXZ
 *     ?UpdateTimes@CPartitionVerticalBlankScheduler@@EEAAJXZ
 * Callees:
 *     McTemplateU0qxqxxxqxxxxqxxxxxxxxxxqqqxqxxxx_EventWriteTransfer
 */

void __fastcall CFrameInfo::Trace(CFrameInfo *this, int a2, unsigned __int64 a3, char a4)
{
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // r11
  int v7; // [rsp+40h] [rbp-128h]
  int v8; // [rsp+F0h] [rbp-78h]
  unsigned __int64 v9; // [rsp+110h] [rbp-58h]
  unsigned __int64 v10; // [rsp+118h] [rbp-50h]

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 1) != 0 )
  {
    v9 = (unsigned __int64)(10000000 * (*((_QWORD *)this + 9) % g_qpcFrequency.QuadPart)) / g_qpcFrequency.QuadPart
       + 10000000 * (*((_QWORD *)this + 9) / g_qpcFrequency.QuadPart);
    v10 = (unsigned __int64)(10000000 * (*((_QWORD *)this + 10) % g_qpcFrequency.QuadPart)) / g_qpcFrequency.QuadPart
        + 10000000 * (*((_QWORD *)this + 10) / g_qpcFrequency.QuadPart);
    v4 = (unsigned __int64)(10000000 * (*((_QWORD *)this + 8) % g_qpcFrequency.QuadPart)) / g_qpcFrequency.QuadPart
       + 10000000 * (*((_QWORD *)this + 8) / g_qpcFrequency.QuadPart);
    v5 = (unsigned __int64)(10000000 * (*((_QWORD *)this + 27) % g_qpcFrequency.QuadPart)) / g_qpcFrequency.QuadPart
       + 10000000 * (*((_QWORD *)this + 27) / g_qpcFrequency.QuadPart);
    v6 = (unsigned __int64)(10000000 * (*((_QWORD *)this + 30) % g_qpcFrequency.QuadPart)) / g_qpcFrequency.QuadPart
       + 10000000 * (*((_QWORD *)this + 30) / g_qpcFrequency.QuadPart);
    McTemplateU0qxqxxxqxxxxqxxxxxxxxxxqqqxqxxxx_EventWriteTransfer(
      v10 - v9,
      v4 + v6 - v9,
      a2,
      *(_QWORD *)this,
      *((_DWORD *)this + 8),
      v5,
      *((_QWORD *)this + 27),
      *((_DWORD *)this + 12),
      v7,
      *((_QWORD *)this + 1),
      *((_QWORD *)this + 1) - 1,
      v5 - v6,
      *((_QWORD *)this + 2),
      *((_DWORD *)this + 11),
      v4,
      *((_QWORD *)this + 8),
      a4,
      v9,
      *((_QWORD *)this + 9),
      v10,
      v10 - v9,
      v4 + v6 - v9,
      10000000 * (a3 % g_qpcFrequency.QuadPart) / g_qpcFrequency.QuadPart
    + ((unsigned __int8)(a3 / g_qpcFrequency.QuadPart) << 7),
      v9 - v4,
      *((_BYTE *)this + 168),
      *((_BYTE *)this + 169),
      *((_BYTE *)this + 224),
      *((_QWORD *)this + 11),
      *((_BYTE *)this + 170),
      *((_QWORD *)this + 12),
      v8,
      0LL,
      0LL);
  }
}
