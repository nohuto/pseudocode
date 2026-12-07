/*
 * XREFs of ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 * Callers:
 *     ?bCleanupPFT@PUBLIC_PFTOBJ@@QEAAXW4eCleanupMode@1@PEAK@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?ChangeGhostFont@PUBLIC_PFTOBJ@@QEAAHPEAXH@Z
 *     ?GetEmbedFonts@PUBLIC_PFTOBJ@@QEAAKXZ
 *     ?GetPFFFromId@@YAPEAVPFF@@PEAVPFT@@IPEAPEAPEAV1@@Z
 *     ?GetProcessSessionFonts@@YAJPEAU_EPROCESS@@IIPEAI1PEAPEAXPEAG@Z
 *     ?HFFToPPFF@PFTOBJ@@QEAAPEAVPFF@@_K@Z
 *     ?OnHostReady@UmfdHostLifeTimeManager@@SAXXZ
 *     ?pPFFGet@DEVICE_PFTOBJ@@QEAAPEAVPFF@@PEAUHDEV__@@PEAPEAPEAV2@@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KPEAPEAPEAV2@H@Z
 *     ?QueryFonts@PUBLIC_PFTOBJ@@QEAAHPEAU_UNIVERSAL_FONT_ID@@KPEAT_LARGE_INTEGER@@@Z
 *     ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 *     _lambda_42f186421c331d4d68df43a01bbfc838_::operator()
 *     vDeactivateEudcRFONTsWorker
 *     vLinkEudcPFEsWorker
 *     vUnlinkAllEudcRFONTsAndPFEsWorker
 *     vUnlinkEudcRFONTsAndPFEsWorker
 *     vUnlinkEudcRFONTsWorker
 * Callees:
 *     <none>
 */

struct PFF *__fastcall SkipInvalidPff(struct PFF *a1)
{
  while ( a1 && (*((_DWORD *)a1 + 13) & 0x10000) != 0 )
  {
    a1 = (struct PFF *)*((_QWORD *)a1 + 1);
  }
  return a1;
}
