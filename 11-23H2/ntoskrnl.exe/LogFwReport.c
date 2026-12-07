/*
 * XREFs of LogFwReport
 * Callers:
 *     BgpFwLibraryDisable
 *     ResFwFreeContext
 * Callees:
 *     BgpFwQueryPerformanceCounter
 *     BgpGetBitsPerPixel
 *     BgpGetResolution
 *     DbgPrintEx
 *     ExQueueWorkItem
 */

void LogFwReport()
{
  _DWORD *Resolution; // rax
  __int64 v1; // xmm0_8
  int BitsPerPixel; // eax
  _DWORD v3[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( (dword_140C0E4B0 & 0x80u) != 0 )
  {
    dword_140C0E4B0 &= ~0x80u;
    BgpFwQueryPerformanceCounter((LARGE_INTEGER *)&qword_140C0C9D0);
    Resolution = BgpGetResolution(v3);
    v1 = *(_QWORD *)Resolution;
    LODWORD(Resolution) = Resolution[2];
    qword_140CF7C50 = v1;
    dword_140CF7C58 = (int)Resolution;
    BitsPerPixel = BgpGetBitsPerPixel();
    stru_140D16C18.Parameter = 0LL;
    stru_140D16C18.List.Flink = 0LL;
    dword_140CF7BF8 = BitsPerPixel;
    dword_140CF7C38 = dword_140C0E4B0;
    dword_140CF7C10 = 1000000 * qword_140CF7BD0 / qword_140C0C9D0;
    dword_140CF7C40 = 1000000 * qword_140CF7C28 / qword_140C0C9D0;
    dword_140CF7BFC = 1000000 * qword_140CF7C20 / qword_140C0C9D0;
    stru_140D16C18.WorkerRoutine = (void (__fastcall *)(void *))LogFwpRegisterWorker;
    ExQueueWorkItem(&stru_140D16C18, DelayedWorkQueue);
    if ( (dword_140C0E4B0 & 0x10000) != 0 )
    {
      DbgPrintEx(0x65u, 0, "\n+--BGFX-REPORT-----------------+\n|                              |\n");
      DbgPrintEx(
        0x65u,
        0,
        "|  DisplayMode:  %4ux%4ux%2u  |\n",
        qword_140CF7C50,
        HIDWORD(qword_140CF7C50),
        dword_140CF7BF8);
      DbgPrintEx(0x65u, 0, "|  LogoSize:         %8u  |\n|                              |\n", Size);
      DbgPrintEx(0x65u, 0, "|  ProgressProlog:   %8u  |\n", 1000000 * qword_140CF7C08 / qword_140C0C9D0);
      DbgPrintEx(0x65u, 0, "|  ProgressFrames:   %8u  |\n", dword_140CF7C3C);
      DbgPrintEx(0x65u, 0, "|  ProgressMemory:   %8u  |\n", dword_140C0E4D0);
      DbgPrintEx(0x65u, 0, "|  ProgressLow:      %8u  |\n", 1000000 * qword_140C0B708 / qword_140C0C9D0);
      DbgPrintEx(0x65u, 0, "|  ProgressHigh:     %8u  |\n", 1000000 * qword_140CF7BF0 / qword_140C0C9D0);
      DbgPrintEx(
        0x65u,
        0,
        "|  ProgressManual:   %8u  |\n|  ProgressTotal:    %8u  |\n|                              |\n",
        1000000 * qword_140D183B0 / qword_140C0C9D0,
        1000000 * qword_140CF7BE8 / qword_140C0C9D0);
      DbgPrintEx(0x65u, 0, "|  FadeProlog:       %8u  |\n", 1000000 * qword_140CF7C48 / qword_140C0C9D0);
      DbgPrintEx(0x65u, 0, "|  FadeFrames:       %8u  |\n", dword_140CF7C00);
      DbgPrintEx(
        0x65u,
        0,
        "|  FadeMemory:       %8u  |\n|  FadeIo:           %8u  |\n|  FadeCpu:          %8u  |\n",
        dword_140C0E4CC,
        dword_140CF7C40,
        dword_140CF7BFC);
      DbgPrintEx(0x65u, 0, "|  FadeLow:          %8u  |\n", 1000000 * qword_140C0B710 / qword_140C0C9D0);
      DbgPrintEx(0x65u, 0, "|  FadeHigh:         %8u  |\n", 1000000 * qword_140CF7BC8 / qword_140C0C9D0);
      DbgPrintEx(
        0x65u,
        0,
        "|  FadeOverlap:      %8u  |\n|  FadeTotal:        %8u  |\n|                              |\n",
        dword_140CF7C10,
        1000000 * qword_140CF7C30 / qword_140C0C9D0);
      DbgPrintEx(
        0x65u,
        0,
        "|  AnimationTotal:   %8u  |\n|                              |",
        1000000 * qword_140CF7BD8 / qword_140C0C9D0);
      if ( qword_140C0E4E0 )
      {
        DbgPrintEx(
          0x65u,
          0,
          "\n|  ResidentSize:     %8u  |\n|                              |",
          *(_DWORD *)qword_140C0E4E0);
      }
      DbgPrintEx(
        0x65u,
        0,
        "\n|  CompressBitmapsCPU: %8u|\n|                              |",
        1000000 * qword_140D183B8 / qword_140C0C9D0);
      DbgPrintEx(0x65u, 0, "\n+------------------------------+\n\n");
    }
  }
}
