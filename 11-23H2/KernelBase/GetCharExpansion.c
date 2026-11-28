/*
 * XREFs of GetCharExpansion @ 0x18013B1A0
 * Callers:
 *     FoldLigatures @ 0x18013ABE0 (FoldLigatures.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall GetCharExpansion(unsigned __int16 a1)
{
  const wchar_t *result; // rax
  int v2; // edx

  if ( a1 > 0xFC68u )
  {
    if ( a1 <= 0xFDF9u )
    {
      if ( a1 == 65017 )
        return (const wchar_t *)&unk_180341CE0;
      switch ( a1 )
      {
        case 0xFC69u:
          return (const wchar_t *)&unk_180342320;
        case 0xFC6Au:
          result = (const wchar_t *)&unk_180342638;
          break;
        case 0xFC6Bu:
          result = (const wchar_t *)&unk_180342640;
          break;
        case 0xFC6Cu:
        case 0xFC9Fu:
        case 0xFCE1u:
          return (const wchar_t *)&unk_180342340;
        case 0xFC6Du:
          result = (const wchar_t *)&unk_180342648;
          break;
        case 0xFC6Eu:
          return (const wchar_t *)&unk_180342348;
        case 0xFC6Fu:
          return (const wchar_t *)&unk_180342350;
        case 0xFC70u:
          result = (const wchar_t *)&unk_180342650;
          break;
        case 0xFC71u:
          result = (const wchar_t *)&unk_180342658;
          break;
        case 0xFC72u:
        case 0xFCA4u:
        case 0xFCE3u:
          return (const wchar_t *)&unk_180342370;
        case 0xFC73u:
          result = (const wchar_t *)&unk_180342660;
          break;
        case 0xFC74u:
          return (const wchar_t *)&unk_180342378;
        case 0xFC75u:
LABEL_513:
          result = (const wchar_t *)&unk_180342380;
          break;
        case 0xFC76u:
          result = (const wchar_t *)&unk_180342668;
          break;
        case 0xFC77u:
          result = (const wchar_t *)&unk_180342670;
          break;
        case 0xFC78u:
        case 0xFCA6u:
        case 0xFCE5u:
LABEL_598:
          result = (const wchar_t *)&unk_180342390;
          break;
        case 0xFC79u:
          result = (const wchar_t *)&unk_180342678;
          break;
        case 0xFC7Au:
LABEL_517:
          result = (const wchar_t *)&unk_180342398;
          break;
        case 0xFC7Bu:
LABEL_518:
          result = (const wchar_t *)&unk_1803423A0;
          break;
        case 0xFC7Cu:
LABEL_519:
          result = (const wchar_t *)&unk_180342488;
          break;
        case 0xFC7Du:
LABEL_520:
          result = (const wchar_t *)&unk_180342490;
          break;
        case 0xFC7Eu:
LABEL_521:
          result = (const wchar_t *)&unk_1803424A8;
          break;
        case 0xFC7Fu:
LABEL_522:
          result = (const wchar_t *)&unk_1803424B0;
          break;
        case 0xFC80u:
LABEL_523:
          result = (const wchar_t *)&unk_1803424B8;
          break;
        case 0xFC81u:
        case 0xFCC7u:
        case 0xFCEBu:
LABEL_601:
          result = (const wchar_t *)&unk_1803424D8;
          break;
        case 0xFC82u:
        case 0xFCC8u:
        case 0xFCECu:
LABEL_602:
          result = (const wchar_t *)&unk_1803424E0;
          break;
        case 0xFC83u:
LABEL_524:
          result = (const wchar_t *)&unk_1803424E8;
          break;
        case 0xFC84u:
LABEL_525:
          result = (const wchar_t *)&unk_1803424F0;
          break;
        case 0xFC85u:
        case 0xFCCCu:
        case 0xFCEDu:
LABEL_603:
          result = (const wchar_t *)&unk_180342510;
          break;
        case 0xFC86u:
LABEL_526:
          result = (const wchar_t *)&unk_180342518;
          break;
        case 0xFC87u:
LABEL_527:
          result = (const wchar_t *)&unk_180342520;
          break;
        case 0xFC88u:
          result = (const wchar_t *)&unk_180342680;
          break;
        case 0xFC89u:
        case 0xFCD1u:
LABEL_583:
          result = (const wchar_t *)&unk_180342540;
          break;
        case 0xFC8Au:
          result = (const wchar_t *)&unk_180342688;
          break;
        case 0xFC8Bu:
          result = (const wchar_t *)&unk_180342690;
          break;
        case 0xFC8Cu:
        case 0xFCD5u:
        case 0xFCEEu:
LABEL_604:
          result = (const wchar_t *)&unk_180342570;
          break;
        case 0xFC8Du:
          result = (const wchar_t *)&unk_180342698;
          break;
        case 0xFC8Eu:
LABEL_532:
          result = (const wchar_t *)&unk_180342578;
          break;
        case 0xFC8Fu:
LABEL_533:
          result = (const wchar_t *)&unk_180342580;
          break;
        case 0xFC90u:
LABEL_534:
          result = (const wchar_t *)&unk_1803425E8;
          break;
        case 0xFC91u:
          result = (const wchar_t *)&unk_1803426A0;
          break;
        case 0xFC92u:
          result = (const wchar_t *)&unk_1803426A8;
          break;
        case 0xFC93u:
        case 0xFCDDu:
        case 0xFCF0u:
LABEL_606:
          result = (const wchar_t *)&unk_1803425C0;
          break;
        case 0xFC94u:
          result = (const wchar_t *)&unk_1803426B0;
          break;
        case 0xFC95u:
LABEL_538:
          result = (const wchar_t *)&unk_1803425C8;
          break;
        case 0xFC96u:
LABEL_539:
          result = (const wchar_t *)&unk_1803425D0;
          break;
        case 0xFC97u:
          return (const wchar_t *)&unk_180342308;
        case 0xFC98u:
          return (const wchar_t *)&unk_180342310;
        case 0xFC99u:
          result = (const wchar_t *)&unk_1803426B8;
          break;
        case 0xFC9Au:
        case 0xFCDFu:
          return (const wchar_t *)&unk_180342318;
        case 0xFC9Bu:
        case 0xFCE0u:
          result = (const wchar_t *)&unk_1803426C0;
          break;
        case 0xFC9Cu:
          return (const wchar_t *)&unk_180342328;
        case 0xFC9Du:
          return (const wchar_t *)&unk_180342330;
        case 0xFC9Eu:
          return (const wchar_t *)&unk_180342338;
        case 0xFCA0u:
        case 0xFCE2u:
          result = (const wchar_t *)&unk_1803426C8;
          break;
        case 0xFCA1u:
          return (const wchar_t *)&unk_180342358;
        case 0xFCA2u:
          return (const wchar_t *)&unk_180342360;
        case 0xFCA3u:
          return (const wchar_t *)&unk_180342368;
        case 0xFCA5u:
        case 0xFCE4u:
          result = (const wchar_t *)&unk_1803426D0;
          break;
        case 0xFCA7u:
LABEL_549:
          result = (const wchar_t *)&unk_1803423A8;
          break;
        case 0xFCA8u:
LABEL_550:
          result = (const wchar_t *)&unk_1803423B0;
          break;
        case 0xFCA9u:
LABEL_551:
          result = (const wchar_t *)&unk_1803423B8;
          break;
        case 0xFCAAu:
LABEL_552:
          result = (const wchar_t *)&unk_1803423C0;
          break;
        case 0xFCABu:
LABEL_553:
          result = (const wchar_t *)&unk_1803423C8;
          break;
        case 0xFCACu:
LABEL_554:
          result = (const wchar_t *)&unk_1803423D8;
          break;
        case 0xFCADu:
        case 0xFD34u:
LABEL_638:
          result = (const wchar_t *)&unk_1803423E0;
          break;
        case 0xFCAEu:
        case 0xFD35u:
LABEL_639:
          result = (const wchar_t *)&unk_1803423E8;
          break;
        case 0xFCAFu:
        case 0xFD36u:
LABEL_640:
          result = (const wchar_t *)&unk_1803423F0;
          break;
        case 0xFCB0u:
        case 0xFCE7u:
LABEL_600:
          result = (const wchar_t *)&unk_1803423F8;
          break;
        case 0xFCB1u:
LABEL_555:
          result = (const wchar_t *)&unk_180342400;
          break;
        case 0xFCB2u:
          result = (const wchar_t *)&unk_1803426D8;
          break;
        case 0xFCB3u:
LABEL_557:
          result = (const wchar_t *)&unk_180342408;
          break;
        case 0xFCB4u:
LABEL_558:
          result = (const wchar_t *)&unk_180342410;
          break;
        case 0xFCB5u:
LABEL_559:
          result = (const wchar_t *)&unk_180342418;
          break;
        case 0xFCB6u:
LABEL_560:
          result = (const wchar_t *)&unk_180342420;
          break;
        case 0xFCB7u:
LABEL_561:
          result = (const wchar_t *)&unk_180342428;
          break;
        case 0xFCB8u:
LABEL_562:
          result = (const wchar_t *)&unk_180342430;
          break;
        case 0xFCB9u:
        case 0xFD3Bu:
LABEL_645:
          result = (const wchar_t *)&unk_180342440;
          break;
        case 0xFCBAu:
LABEL_563:
          result = (const wchar_t *)&unk_180342448;
          break;
        case 0xFCBBu:
LABEL_564:
          result = (const wchar_t *)&unk_180342450;
          break;
        case 0xFCBCu:
LABEL_565:
          result = (const wchar_t *)&unk_180342458;
          break;
        case 0xFCBDu:
LABEL_566:
          result = (const wchar_t *)&unk_180342460;
          break;
        case 0xFCBEu:
LABEL_567:
          result = (const wchar_t *)&unk_180342468;
          break;
        case 0xFCBFu:
LABEL_568:
          result = (const wchar_t *)&unk_180342470;
          break;
        case 0xFCC0u:
LABEL_569:
          result = (const wchar_t *)&unk_180342478;
          break;
        case 0xFCC1u:
LABEL_570:
          result = (const wchar_t *)&unk_180342480;
          break;
        case 0xFCC2u:
LABEL_571:
          result = (const wchar_t *)&unk_180342498;
          break;
        case 0xFCC3u:
LABEL_572:
          result = (const wchar_t *)&unk_1803424A0;
          break;
        case 0xFCC4u:
LABEL_573:
          result = (const wchar_t *)&unk_1803424C0;
          break;
        case 0xFCC5u:
LABEL_574:
          result = (const wchar_t *)&unk_1803424C8;
          break;
        case 0xFCC6u:
LABEL_575:
          result = (const wchar_t *)&unk_1803424D0;
          break;
        case 0xFCC9u:
LABEL_576:
          result = (const wchar_t *)&unk_1803424F8;
          break;
        case 0xFCCAu:
LABEL_577:
          result = (const wchar_t *)&unk_180342500;
          break;
        case 0xFCCBu:
LABEL_578:
          result = (const wchar_t *)&unk_180342508;
          break;
        case 0xFCCDu:
          result = (const wchar_t *)&unk_1803426E0;
          break;
        case 0xFCCEu:
LABEL_580:
          result = (const wchar_t *)&unk_180342528;
          break;
        case 0xFCCFu:
LABEL_581:
          result = (const wchar_t *)&unk_180342530;
          break;
        case 0xFCD0u:
LABEL_582:
          result = (const wchar_t *)&unk_180342538;
          break;
        case 0xFCD2u:
LABEL_584:
          result = (const wchar_t *)&unk_180342558;
          break;
        case 0xFCD3u:
LABEL_585:
          result = (const wchar_t *)&unk_180342560;
          break;
        case 0xFCD4u:
LABEL_586:
          result = (const wchar_t *)&unk_180342568;
          break;
        case 0xFCD6u:
        case 0xFCEFu:
          result = (const wchar_t *)&unk_1803426E8;
          break;
        case 0xFCD7u:
LABEL_587:
          result = (const wchar_t *)&unk_180342588;
          break;
        case 0xFCD8u:
LABEL_588:
          result = (const wchar_t *)&unk_180342590;
          break;
        case 0xFCD9u:
          result = (const wchar_t *)&unk_1803426F0;
          break;
        case 0xFCDAu:
LABEL_590:
          result = (const wchar_t *)&unk_1803425A8;
          break;
        case 0xFCDBu:
LABEL_591:
          result = (const wchar_t *)&unk_1803425B0;
          break;
        case 0xFCDCu:
LABEL_592:
          result = (const wchar_t *)&unk_1803425B8;
          break;
        case 0xFCDEu:
        case 0xFCF1u:
          result = (const wchar_t *)&unk_1803426F8;
          break;
        case 0xFCE6u:
          result = (const wchar_t *)&unk_180342700;
          break;
        case 0xFCE8u:
        case 0xFD31u:
          result = (const wchar_t *)&unk_180342708;
          break;
        case 0xFCE9u:
        case 0xFD0Cu:
        case 0xFD28u:
        case 0xFD30u:
          result = (const wchar_t *)&unk_180342710;
          break;
        case 0xFCEAu:
        case 0xFD32u:
          result = (const wchar_t *)&unk_180342718;
          break;
        case 0xFCF2u:
          result = (const wchar_t *)&unk_180342720;
          break;
        case 0xFCF3u:
          result = (const wchar_t *)&unk_180342728;
          break;
        case 0xFCF4u:
          result = (const wchar_t *)&unk_180342730;
          break;
        case 0xFCF5u:
        case 0xFD11u:
          result = (const wchar_t *)&unk_180342738;
          break;
        case 0xFCF6u:
        case 0xFD12u:
          result = (const wchar_t *)&unk_180342740;
          break;
        case 0xFCF7u:
        case 0xFD13u:
          result = (const wchar_t *)&unk_180342748;
          break;
        case 0xFCF8u:
        case 0xFD14u:
          result = (const wchar_t *)&unk_180342750;
          break;
        case 0xFCF9u:
        case 0xFD15u:
          result = (const wchar_t *)&unk_180342758;
          break;
        case 0xFCFAu:
        case 0xFD16u:
          result = (const wchar_t *)&unk_180342760;
          break;
        case 0xFCFBu:
        case 0xFD17u:
          result = (const wchar_t *)&unk_180342768;
          break;
        case 0xFCFCu:
        case 0xFD18u:
          result = (const wchar_t *)&unk_180342770;
          break;
        case 0xFCFDu:
        case 0xFD19u:
          result = (const wchar_t *)&unk_180342778;
          break;
        case 0xFCFEu:
        case 0xFD1Au:
          result = (const wchar_t *)&unk_180342780;
          break;
        case 0xFCFFu:
        case 0xFD1Bu:
          result = (const wchar_t *)&unk_180342788;
          break;
        case 0xFD00u:
        case 0xFD1Cu:
          result = (const wchar_t *)&unk_180342790;
          break;
        case 0xFD01u:
        case 0xFD1Du:
          result = (const wchar_t *)&unk_180342798;
          break;
        case 0xFD02u:
        case 0xFD1Eu:
          result = (const wchar_t *)&unk_1803427A0;
          break;
        case 0xFD03u:
        case 0xFD1Fu:
          result = (const wchar_t *)&unk_1803427A8;
          break;
        case 0xFD04u:
        case 0xFD20u:
          result = (const wchar_t *)&unk_1803427B0;
          break;
        case 0xFD05u:
        case 0xFD21u:
          result = (const wchar_t *)&unk_1803427B8;
          break;
        case 0xFD06u:
        case 0xFD22u:
          result = (const wchar_t *)&unk_1803427C0;
          break;
        case 0xFD07u:
        case 0xFD23u:
          result = (const wchar_t *)&unk_1803427C8;
          break;
        case 0xFD08u:
        case 0xFD24u:
          result = (const wchar_t *)&unk_1803427D0;
          break;
        case 0xFD09u:
        case 0xFD25u:
        case 0xFD2Du:
        case 0xFD37u:
          result = (const wchar_t *)&unk_1803427D8;
          break;
        case 0xFD0Au:
        case 0xFD26u:
        case 0xFD2Eu:
        case 0xFD38u:
          result = (const wchar_t *)&unk_1803427E0;
          break;
        case 0xFD0Bu:
        case 0xFD27u:
        case 0xFD2Fu:
        case 0xFD39u:
          result = (const wchar_t *)&unk_1803427E8;
          break;
        case 0xFD0Du:
        case 0xFD29u:
          result = (const wchar_t *)&unk_1803427F0;
          break;
        case 0xFD0Eu:
        case 0xFD2Au:
          result = (const wchar_t *)&unk_1803427F8;
          break;
        case 0xFD0Fu:
        case 0xFD2Bu:
          result = (const wchar_t *)&unk_180342800;
          break;
        case 0xFD10u:
        case 0xFD2Cu:
          result = (const wchar_t *)&unk_180342808;
          break;
        case 0xFD33u:
        case 0xFD3Au:
LABEL_644:
          result = (const wchar_t *)&unk_180342438;
          break;
        case 0xFD3Cu:
        case 0xFD3Du:
          result = (const wchar_t *)&unk_180342810;
          break;
        case 0xFD50u:
          result = (const wchar_t *)&unk_180342818;
          break;
        case 0xFD51u:
        case 0xFD52u:
          result = (const wchar_t *)&unk_180342820;
          break;
        case 0xFD53u:
          result = (const wchar_t *)&unk_180342828;
          break;
        case 0xFD54u:
          result = (const wchar_t *)&unk_180342830;
          break;
        case 0xFD55u:
          result = (const wchar_t *)&unk_180342838;
          break;
        case 0xFD56u:
          result = (const wchar_t *)&unk_180342840;
          break;
        case 0xFD57u:
          result = (const wchar_t *)&unk_180342848;
          break;
        case 0xFD58u:
        case 0xFD59u:
          result = (const wchar_t *)&unk_180342850;
          break;
        case 0xFD5Au:
          result = (const wchar_t *)&unk_180342858;
          break;
        case 0xFD5Bu:
          result = (const wchar_t *)&unk_180342860;
          break;
        case 0xFD5Cu:
          result = (const wchar_t *)&unk_180342868;
          break;
        case 0xFD5Du:
          result = (const wchar_t *)&unk_180342870;
          break;
        case 0xFD5Eu:
          result = (const wchar_t *)&unk_180342878;
          break;
        case 0xFD5Fu:
        case 0xFD60u:
          result = (const wchar_t *)&unk_180342880;
          break;
        case 0xFD61u:
          result = (const wchar_t *)&unk_180342888;
          break;
        case 0xFD62u:
        case 0xFD63u:
          result = (const wchar_t *)&unk_180342890;
          break;
        case 0xFD64u:
        case 0xFD65u:
          result = (const wchar_t *)&unk_180342898;
          break;
        case 0xFD66u:
          result = (const wchar_t *)&unk_1803428A0;
          break;
        case 0xFD67u:
        case 0xFD68u:
          result = (const wchar_t *)&unk_1803428A8;
          break;
        case 0xFD69u:
          result = (const wchar_t *)&unk_1803428B0;
          break;
        case 0xFD6Au:
        case 0xFD6Bu:
          result = (const wchar_t *)&unk_1803428B8;
          break;
        case 0xFD6Cu:
        case 0xFD6Du:
          result = (const wchar_t *)&unk_1803428C0;
          break;
        case 0xFD6Eu:
          result = (const wchar_t *)&unk_1803428C8;
          break;
        case 0xFD6Fu:
        case 0xFD70u:
          result = (const wchar_t *)&unk_1803428D0;
          break;
        case 0xFD71u:
        case 0xFD72u:
          result = (const wchar_t *)&unk_1803428D8;
          break;
        case 0xFD73u:
          result = (const wchar_t *)&unk_1803428E0;
          break;
        case 0xFD74u:
          result = (const wchar_t *)&unk_1803428E8;
          break;
        case 0xFD75u:
          result = (const wchar_t *)&unk_1803428F0;
          break;
        case 0xFD76u:
        case 0xFD77u:
          result = (const wchar_t *)&unk_1803428F8;
          break;
        case 0xFD78u:
          result = (const wchar_t *)&unk_180342900;
          break;
        case 0xFD79u:
          result = (const wchar_t *)&unk_180342908;
          break;
        case 0xFD7Au:
          result = (const wchar_t *)&unk_180342910;
          break;
        case 0xFD7Bu:
          result = (const wchar_t *)&unk_180342918;
          break;
        case 0xFD7Cu:
        case 0xFD7Du:
          result = (const wchar_t *)&unk_180342920;
          break;
        case 0xFD7Eu:
          result = (const wchar_t *)&unk_180342928;
          break;
        case 0xFD7Fu:
          result = (const wchar_t *)&unk_180342930;
          break;
        case 0xFD80u:
        case 0xFDB5u:
          result = (const wchar_t *)&unk_180342938;
          break;
        case 0xFD81u:
          result = (const wchar_t *)&unk_180342940;
          break;
        case 0xFD82u:
          result = (const wchar_t *)&unk_180342948;
          break;
        case 0xFD83u:
        case 0xFD84u:
          result = (const wchar_t *)&unk_180342950;
          break;
        case 0xFD85u:
        case 0xFD86u:
          result = (const wchar_t *)&unk_180342958;
          break;
        case 0xFD87u:
        case 0xFD88u:
          result = (const wchar_t *)&unk_180342960;
          break;
        case 0xFD89u:
          result = (const wchar_t *)&unk_180342968;
          break;
        case 0xFD8Au:
          result = (const wchar_t *)&unk_180342970;
          break;
        case 0xFD8Bu:
          result = (const wchar_t *)&unk_180342978;
          break;
        case 0xFD8Cu:
          result = (const wchar_t *)&unk_180342980;
          break;
        case 0xFD8Du:
          result = (const wchar_t *)&unk_180342988;
          break;
        case 0xFD8Eu:
          result = (const wchar_t *)&unk_180342990;
          break;
        case 0xFD8Fu:
          result = (const wchar_t *)&unk_180342998;
          break;
        case 0xFD92u:
          result = (const wchar_t *)&unk_1803429A0;
          break;
        case 0xFD93u:
          result = (const wchar_t *)&unk_1803429A8;
          break;
        case 0xFD94u:
          result = (const wchar_t *)&unk_1803429B0;
          break;
        case 0xFD95u:
          result = (const wchar_t *)&unk_1803429B8;
          break;
        case 0xFD96u:
          result = (const wchar_t *)&unk_1803429C0;
          break;
        case 0xFD97u:
        case 0xFD98u:
          result = (const wchar_t *)&unk_1803429C8;
          break;
        case 0xFD99u:
          result = (const wchar_t *)&unk_1803429D0;
          break;
        case 0xFD9Au:
          result = (const wchar_t *)&unk_1803429D8;
          break;
        case 0xFD9Bu:
          result = (const wchar_t *)&unk_1803429E0;
          break;
        case 0xFD9Cu:
        case 0xFD9Du:
          result = (const wchar_t *)&unk_1803429E8;
          break;
        case 0xFD9Eu:
          result = (const wchar_t *)&unk_1803429F0;
          break;
        case 0xFD9Fu:
          result = (const wchar_t *)&unk_1803429F8;
          break;
        case 0xFDA0u:
          result = (const wchar_t *)&unk_180342A00;
          break;
        case 0xFDA1u:
          result = (const wchar_t *)&unk_180342A08;
          break;
        case 0xFDA2u:
          result = (const wchar_t *)&unk_180342A10;
          break;
        case 0xFDA3u:
          result = (const wchar_t *)&unk_180342A18;
          break;
        case 0xFDA4u:
          result = (const wchar_t *)&unk_180342A20;
          break;
        case 0xFDA5u:
          result = (const wchar_t *)&unk_180342A28;
          break;
        case 0xFDA6u:
          result = (const wchar_t *)&unk_180342A30;
          break;
        case 0xFDA7u:
          result = (const wchar_t *)&unk_180342A38;
          break;
        case 0xFDA8u:
          result = (const wchar_t *)&unk_180342A40;
          break;
        case 0xFDA9u:
          result = (const wchar_t *)&unk_180342A48;
          break;
        case 0xFDAAu:
          result = (const wchar_t *)&unk_180342A50;
          break;
        case 0xFDABu:
          result = (const wchar_t *)&unk_180342A58;
          break;
        case 0xFDACu:
          result = (const wchar_t *)&unk_180342A60;
          break;
        case 0xFDADu:
          result = (const wchar_t *)&unk_180342A68;
          break;
        case 0xFDAEu:
          result = (const wchar_t *)&unk_180342A70;
          break;
        case 0xFDAFu:
          result = (const wchar_t *)&unk_180342A78;
          break;
        case 0xFDB0u:
          result = (const wchar_t *)&unk_180342A80;
          break;
        case 0xFDB1u:
          result = (const wchar_t *)&unk_180342A88;
          break;
        case 0xFDB2u:
          result = (const wchar_t *)&unk_180342A90;
          break;
        case 0xFDB3u:
          result = (const wchar_t *)&unk_180342A98;
          break;
        case 0xFDB4u:
          result = (const wchar_t *)&unk_180342AA0;
          break;
        case 0xFDB6u:
          result = (const wchar_t *)&unk_180342AA8;
          break;
        case 0xFDB7u:
          result = (const wchar_t *)&unk_180342AB0;
          break;
        case 0xFDB8u:
        case 0xFDBDu:
          result = (const wchar_t *)&unk_180342AB8;
          break;
        case 0xFDB9u:
          result = (const wchar_t *)&unk_180342AC0;
          break;
        case 0xFDBAu:
        case 0xFDBCu:
          result = (const wchar_t *)&unk_180342AC8;
          break;
        case 0xFDBBu:
        case 0xFDC3u:
          result = (const wchar_t *)&unk_180342AD0;
          break;
        case 0xFDBEu:
          result = (const wchar_t *)&unk_180342AD8;
          break;
        case 0xFDBFu:
          result = (const wchar_t *)&unk_180342AE0;
          break;
        case 0xFDC0u:
          result = (const wchar_t *)&unk_180342AE8;
          break;
        case 0xFDC1u:
          result = (const wchar_t *)&unk_180342AF0;
          break;
        case 0xFDC2u:
          result = (const wchar_t *)&unk_180342AF8;
          break;
        case 0xFDC4u:
          result = (const wchar_t *)&unk_180342B00;
          break;
        case 0xFDC5u:
          result = (const wchar_t *)&unk_180342B08;
          break;
        case 0xFDC6u:
          result = (const wchar_t *)&unk_180342B10;
          break;
        case 0xFDC7u:
          result = (const wchar_t *)&unk_180342B18;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 > 0xFEF5u )
    {
      if ( a1 != 65270 )
      {
        if ( a1 == 65271 || a1 == 65272 )
          return (const wchar_t *)&unk_180342B98;
        if ( a1 == 65273 || a1 == 65274 )
          return (const wchar_t *)&unk_180342BA0;
        if ( (unsigned int)a1 - 65275 >= 2 )
          return 0LL;
        return (const wchar_t *)&unk_180342BA8;
      }
    }
    else if ( a1 != 65269 )
    {
      if ( a1 > 0xFE79u )
      {
        switch ( a1 )
        {
          case 0xFE7Au:
            return asc_180342B60;
          case 0xFE7Bu:
            return (const wchar_t *)&unk_180342B68;
          case 0xFE7Cu:
            return asc_180342B70;
          case 0xFE7Du:
            return (const wchar_t *)&unk_180342B78;
          case 0xFE7Eu:
            return asc_180342B80;
          case 0xFE7Fu:
            return (const wchar_t *)&unk_180342B88;
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0xFE79u:
            return (const wchar_t *)&unk_180342B58;
          case 0xFE70u:
            return asc_180342B20;
          case 0xFE71u:
            return (const wchar_t *)&unk_180342B28;
          case 0xFE72u:
            return asc_180342B30;
          case 0xFE74u:
            return asc_180342B38;
          case 0xFE76u:
            return asc_180342B40;
          case 0xFE77u:
            return (const wchar_t *)&unk_180342B48;
          case 0xFE78u:
            return asc_180342B50;
        }
      }
      return 0LL;
    }
    return (const wchar_t *)&unk_180342B90;
  }
  if ( a1 == 64616 )
    return (const wchar_t *)&unk_180342300;
  if ( a1 > 0x33D0u )
  {
    if ( a1 > 0xFC0Fu )
    {
      switch ( a1 )
      {
        case 0xFC10u:
          goto LABEL_513;
        case 0xFC11u:
          result = (const wchar_t *)&unk_180342388;
          break;
        case 0xFC12u:
          goto LABEL_598;
        case 0xFC13u:
          goto LABEL_517;
        case 0xFC14u:
          goto LABEL_518;
        case 0xFC15u:
          goto LABEL_549;
        case 0xFC16u:
          goto LABEL_550;
        case 0xFC17u:
          goto LABEL_551;
        case 0xFC18u:
          goto LABEL_552;
        case 0xFC19u:
          goto LABEL_553;
        case 0xFC1Au:
          result = (const wchar_t *)&unk_1803423D0;
          break;
        case 0xFC1Bu:
          goto LABEL_554;
        case 0xFC1Cu:
          goto LABEL_638;
        case 0xFC1Du:
          goto LABEL_639;
        case 0xFC1Eu:
          goto LABEL_640;
        case 0xFC1Fu:
          goto LABEL_600;
        case 0xFC20u:
          goto LABEL_555;
        case 0xFC21u:
          goto LABEL_557;
        case 0xFC22u:
          goto LABEL_558;
        case 0xFC23u:
          goto LABEL_559;
        case 0xFC24u:
          goto LABEL_560;
        case 0xFC25u:
          goto LABEL_561;
        case 0xFC26u:
          goto LABEL_562;
        case 0xFC27u:
          goto LABEL_644;
        case 0xFC28u:
          goto LABEL_645;
        case 0xFC29u:
          goto LABEL_563;
        case 0xFC2Au:
          goto LABEL_564;
        case 0xFC2Bu:
          goto LABEL_565;
        case 0xFC2Cu:
          goto LABEL_566;
        case 0xFC2Du:
          goto LABEL_567;
        case 0xFC2Eu:
          goto LABEL_568;
        case 0xFC2Fu:
          goto LABEL_569;
        case 0xFC30u:
          goto LABEL_570;
        case 0xFC31u:
          goto LABEL_519;
        case 0xFC32u:
          goto LABEL_520;
        case 0xFC33u:
          goto LABEL_571;
        case 0xFC34u:
          goto LABEL_572;
        case 0xFC35u:
          goto LABEL_521;
        case 0xFC36u:
          goto LABEL_522;
        case 0xFC37u:
          goto LABEL_523;
        case 0xFC38u:
          goto LABEL_573;
        case 0xFC39u:
          goto LABEL_574;
        case 0xFC3Au:
          goto LABEL_575;
        case 0xFC3Bu:
          goto LABEL_601;
        case 0xFC3Cu:
          goto LABEL_602;
        case 0xFC3Du:
          goto LABEL_524;
        case 0xFC3Eu:
          goto LABEL_525;
        case 0xFC3Fu:
          goto LABEL_576;
        case 0xFC40u:
          goto LABEL_577;
        case 0xFC41u:
          goto LABEL_578;
        case 0xFC42u:
          goto LABEL_603;
        case 0xFC43u:
          goto LABEL_526;
        case 0xFC44u:
          goto LABEL_527;
        case 0xFC45u:
          goto LABEL_580;
        case 0xFC46u:
          goto LABEL_581;
        case 0xFC47u:
          goto LABEL_582;
        case 0xFC48u:
          goto LABEL_583;
        case 0xFC49u:
          result = (const wchar_t *)&unk_180342548;
          break;
        case 0xFC4Au:
          result = (const wchar_t *)&unk_180342550;
          break;
        case 0xFC4Bu:
          goto LABEL_584;
        case 0xFC4Cu:
          goto LABEL_585;
        case 0xFC4Du:
          goto LABEL_586;
        case 0xFC4Eu:
          goto LABEL_604;
        case 0xFC4Fu:
          goto LABEL_532;
        case 0xFC50u:
          goto LABEL_533;
        case 0xFC51u:
          goto LABEL_587;
        case 0xFC52u:
          goto LABEL_588;
        case 0xFC53u:
          result = (const wchar_t *)&unk_180342598;
          break;
        case 0xFC54u:
          result = (const wchar_t *)&unk_1803425A0;
          break;
        case 0xFC55u:
          goto LABEL_590;
        case 0xFC56u:
          goto LABEL_591;
        case 0xFC57u:
          goto LABEL_592;
        case 0xFC58u:
          goto LABEL_606;
        case 0xFC59u:
          goto LABEL_538;
        case 0xFC5Au:
          goto LABEL_539;
        case 0xFC5Bu:
          result = (const wchar_t *)&unk_1803425D8;
          break;
        case 0xFC5Cu:
          result = (const wchar_t *)&unk_1803425E0;
          break;
        case 0xFC5Du:
          goto LABEL_534;
        case 0xFC5Eu:
          result = (const wchar_t *)&unk_1803425F0;
          break;
        case 0xFC5Fu:
          result = (const wchar_t *)&unk_1803425F8;
          break;
        case 0xFC60u:
          result = (const wchar_t *)&unk_180342600;
          break;
        case 0xFC61u:
          result = (const wchar_t *)&unk_180342608;
          break;
        case 0xFC62u:
          result = (const wchar_t *)&unk_180342610;
          break;
        case 0xFC63u:
          result = (const wchar_t *)&unk_180342618;
          break;
        case 0xFC64u:
          result = (const wchar_t *)&unk_180342620;
          break;
        case 0xFC65u:
          result = (const wchar_t *)&unk_180342628;
          break;
        case 0xFC66u:
          return (const wchar_t *)&unk_180342318;
        case 0xFC67u:
          result = (const wchar_t *)&unk_180342630;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 == 64527 )
      return (const wchar_t *)&unk_180342378;
    if ( a1 <= 0xFB44u )
    {
      if ( a1 == 64324 )
        return (const wchar_t *)&unk_180342270;
      if ( a1 <= 0xFB2Au )
      {
        if ( a1 == 64298 )
          return (const wchar_t *)&unk_1803421C0;
        if ( a1 > 0xFB03u )
        {
          if ( a1 > 0xFB15u )
          {
            switch ( a1 )
            {
              case 0xFB16u:
                return (const wchar_t *)&unk_1803421A0;
              case 0xFB17u:
                return (const wchar_t *)&unk_1803421A8;
              case 0xFB1Du:
                return (const wchar_t *)&unk_1803421B0;
              case 0xFB1Fu:
                return (const wchar_t *)&unk_1803421B8;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xFB15u:
                return (const wchar_t *)&unk_180342198;
              case 0xFB04u:
                return L"ffl";
              case 0xFB05u:
                return (const wchar_t *)&unk_180342178;
              case 0xFB06u:
                return L"st";
              case 0xFB13u:
                return (const wchar_t *)&unk_180342188;
              case 0xFB14u:
                return (const wchar_t *)&unk_180342190;
            }
          }
        }
        else
        {
          if ( a1 == 64259 )
            return L"ffi";
          if ( a1 > 0x33DBu )
          {
            switch ( a1 )
            {
              case 0x33DCu:
                return L"Sv";
              case 0x33DDu:
                return L"Wb";
              case 0xFB00u:
                return L"ff";
              case 0xFB01u:
                return L"fi";
              case 0xFB02u:
                return L"fl";
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x33DBu:
                return L"sr";
              case 0x33D1u:
                return L"ln";
              case 0x33D3u:
                return L"lx";
              case 0x33D4u:
                return L"mb";
              case 0x33D7u:
                return L"PH";
              case 0x33DAu:
                return L"PR";
            }
          }
        }
        return 0LL;
      }
      switch ( a1 )
      {
        case 0xFB2Bu:
          result = (const wchar_t *)&unk_1803421C8;
          break;
        case 0xFB2Cu:
          result = (const wchar_t *)&unk_1803421D0;
          break;
        case 0xFB2Du:
          result = (const wchar_t *)&unk_1803421D8;
          break;
        case 0xFB2Eu:
          result = (const wchar_t *)&unk_1803421E0;
          break;
        case 0xFB2Fu:
          result = (const wchar_t *)&unk_1803421E8;
          break;
        case 0xFB30u:
          result = (const wchar_t *)&unk_1803421F0;
          break;
        case 0xFB31u:
          result = (const wchar_t *)&unk_1803421F8;
          break;
        case 0xFB32u:
          result = (const wchar_t *)&unk_180342200;
          break;
        case 0xFB33u:
          result = (const wchar_t *)&unk_180342208;
          break;
        case 0xFB34u:
          result = (const wchar_t *)&unk_180342210;
          break;
        case 0xFB35u:
          result = (const wchar_t *)&unk_180342218;
          break;
        case 0xFB36u:
          result = (const wchar_t *)&unk_180342220;
          break;
        case 0xFB38u:
          result = (const wchar_t *)&unk_180342228;
          break;
        case 0xFB39u:
          result = (const wchar_t *)&unk_180342230;
          break;
        case 0xFB3Au:
          result = (const wchar_t *)&unk_180342238;
          break;
        case 0xFB3Bu:
          result = (const wchar_t *)&unk_180342240;
          break;
        case 0xFB3Cu:
          result = (const wchar_t *)&unk_180342248;
          break;
        case 0xFB3Eu:
          result = (const wchar_t *)&unk_180342250;
          break;
        case 0xFB40u:
          result = (const wchar_t *)&unk_180342258;
          break;
        case 0xFB41u:
          result = (const wchar_t *)&unk_180342260;
          break;
        case 0xFB43u:
          result = (const wchar_t *)&unk_180342268;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 <= 0xFBF5u )
    {
      if ( a1 != 64501 )
      {
        if ( a1 <= 0xFBEAu )
        {
          if ( a1 != 64490 )
          {
            if ( a1 > 0xFB4Bu )
            {
              switch ( a1 )
              {
                case 0xFB4Cu:
                  return (const wchar_t *)&unk_1803422A8;
                case 0xFB4Du:
                  return (const wchar_t *)&unk_1803422B0;
                case 0xFB4Eu:
                  return (const wchar_t *)&unk_1803422B8;
                case 0xFB4Fu:
                  return (const wchar_t *)&unk_1803422C0;
              }
            }
            else
            {
              switch ( a1 )
              {
                case 0xFB4Bu:
                  return (const wchar_t *)&unk_1803422A0;
                case 0xFB46u:
                  return (const wchar_t *)&unk_180342278;
                case 0xFB47u:
                  return (const wchar_t *)&unk_180342280;
                case 0xFB48u:
                  return (const wchar_t *)&unk_180342288;
                case 0xFB49u:
                  return (const wchar_t *)&unk_180342290;
                case 0xFB4Au:
                  return (const wchar_t *)&unk_180342298;
              }
            }
            return 0LL;
          }
          return (const wchar_t *)&unk_1803422C8;
        }
        if ( a1 <= 0xFBF0u )
        {
          if ( a1 != 64496 )
          {
            if ( a1 != 64491 )
            {
              if ( a1 == 64492 || a1 == 64493 )
                return (const wchar_t *)&unk_1803422D0;
              if ( (unsigned int)a1 - 64494 <= 1 )
                return (const wchar_t *)&unk_1803422D8;
              return 0LL;
            }
            return (const wchar_t *)&unk_1803422C8;
          }
          return (const wchar_t *)&unk_1803422E0;
        }
        if ( a1 == 64497 )
          return (const wchar_t *)&unk_1803422E0;
        if ( a1 == 64498 || a1 == 64499 )
          return (const wchar_t *)&unk_1803422E8;
        if ( a1 != 64500 )
          return 0LL;
      }
      return (const wchar_t *)&unk_1803422F0;
    }
    if ( a1 > 0xFC04u )
    {
      if ( a1 > 0xFC0Au )
      {
        switch ( a1 )
        {
          case 0xFC0Bu:
            return (const wchar_t *)&unk_180342358;
          case 0xFC0Cu:
            return (const wchar_t *)&unk_180342360;
          case 0xFC0Du:
            return (const wchar_t *)&unk_180342368;
          case 0xFC0Eu:
            return (const wchar_t *)&unk_180342370;
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0xFC0Au:
            return (const wchar_t *)&unk_180342350;
          case 0xFC05u:
            return (const wchar_t *)&unk_180342328;
          case 0xFC06u:
            return (const wchar_t *)&unk_180342330;
          case 0xFC07u:
            return (const wchar_t *)&unk_180342338;
          case 0xFC08u:
            return (const wchar_t *)&unk_180342340;
          case 0xFC09u:
            return (const wchar_t *)&unk_180342348;
        }
      }
      return 0LL;
    }
    if ( a1 == 64516 )
      return (const wchar_t *)&unk_180342320;
    if ( a1 > 0xFBFBu )
    {
      if ( a1 == 64512 )
        return (const wchar_t *)&unk_180342308;
      if ( a1 == 64513 )
        return (const wchar_t *)&unk_180342310;
      v2 = a1 - 64514;
      if ( a1 == 64514 )
        return (const wchar_t *)&unk_180342318;
    }
    else
    {
      if ( a1 == 64507 )
        return (const wchar_t *)&unk_180342300;
      if ( a1 == 64502 || a1 == 64503 || a1 == 64504 )
        return (const wchar_t *)&unk_1803422F8;
      v2 = a1 - 64505;
      if ( a1 == 64505 )
        return (const wchar_t *)&unk_180342300;
    }
    if ( v2 != 1 )
      return 0LL;
    return (const wchar_t *)&unk_180342300;
  }
  if ( a1 == 13264 )
    return L"lm";
  if ( a1 <= 0x1B08u )
  {
    if ( a1 == 6920 )
      return (const wchar_t *)"\a\x1B5\x1B";
    if ( a1 > 0xF5Cu )
    {
      if ( a1 > 0x146Cu )
      {
        if ( a1 > 0x1526u )
        {
          if ( a1 > 0x157Eu )
          {
            switch ( a1 )
            {
              case 0x158Eu:
                return (const wchar_t *)&unk_180341E50;
              case 0x166Fu:
                return (const wchar_t *)&unk_180341E58;
              case 0x1670u:
                return (const wchar_t *)&unk_180341E60;
              case 0x1B06u:
                return (const wchar_t *)&unk_180341E68;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x157Eu:
                return (const wchar_t *)&unk_180341E48;
              case 0x1527u:
                return (const wchar_t *)&unk_180341E20;
              case 0x1542u:
                return (const wchar_t *)&unk_180341E28;
              case 0x1545u:
                return (const wchar_t *)&unk_180341E30;
              case 0x1553u:
                return (const wchar_t *)&unk_180341E38;
              case 0x1554u:
                return (const wchar_t *)&unk_180341E40;
            }
          }
        }
        else
        {
          if ( a1 == 5414 )
            return (const wchar_t *)&unk_180341E18;
          if ( a1 > 0x14C1u )
          {
            switch ( a1 )
            {
              case 0x14D3u:
                return (const wchar_t *)&unk_180341DF8;
              case 0x14D4u:
                return (const wchar_t *)&unk_180341E00;
              case 0x14EDu:
                return (const wchar_t *)&unk_180341E08;
              case 0x14EEu:
                return (const wchar_t *)&unk_180341E10;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x14C1u:
                return (const wchar_t *)&unk_180341DF0;
              case 0x1489u:
                return (const wchar_t *)&unk_180341DC8;
              case 0x148Au:
                return (const wchar_t *)&unk_180341DD0;
              case 0x14A3u:
                return (const wchar_t *)&unk_180341DD8;
              case 0x14A4u:
                return (const wchar_t *)&unk_180341DE0;
              case 0x14C0u:
                return (const wchar_t *)&unk_180341DE8;
            }
          }
        }
      }
      else
      {
        if ( a1 == 5228 )
          return (const wchar_t *)&unk_180341DC0;
        if ( a1 > 0xFA2u )
        {
          if ( a1 > 0x142Fu )
          {
            switch ( a1 )
            {
              case 0x1430u:
                return (const wchar_t *)&unk_180341DA0;
              case 0x144Cu:
                return (const wchar_t *)&unk_180341DA8;
              case 0x144Du:
                return (const wchar_t *)&unk_180341DB0;
              case 0x146Bu:
                return (const wchar_t *)&unk_180341DB8;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x142Fu:
                return (const wchar_t *)&unk_180341D98;
              case 0xFA7u:
                return (const wchar_t *)&unk_180341D70;
              case 0xFACu:
                return (const wchar_t *)&unk_180341D78;
              case 0xFB9u:
                return (const wchar_t *)&unk_180341D80;
              case 0x1401u:
                return (const wchar_t *)&unk_180341D88;
              case 0x1402u:
                return (const wchar_t *)&unk_180341D90;
            }
          }
        }
        else
        {
          if ( a1 == 4002 )
            return (const wchar_t *)&unk_180341D68;
          if ( a1 > 0xF78u )
          {
            switch ( a1 )
            {
              case 0xF79u:
                return (const wchar_t *)&unk_180341D48;
              case 0xF81u:
                return (const wchar_t *)&unk_180341D50;
              case 0xF93u:
                return (const wchar_t *)&unk_180341D58;
              case 0xF9Du:
                return (const wchar_t *)&unk_180341D60;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xF78u:
                return (const wchar_t *)&unk_180341D40;
              case 0xF69u:
                return (const wchar_t *)&unk_180341D18;
              case 0xF73u:
                return (const wchar_t *)&unk_180341D20;
              case 0xF75u:
                return (const wchar_t *)&unk_180341D28;
              case 0xF76u:
                return (const wchar_t *)&unk_180341D30;
              case 0xF77u:
                return (const wchar_t *)&unk_180341D38;
            }
          }
        }
      }
      return 0LL;
    }
    if ( a1 == 3932 )
      return (const wchar_t *)&unk_180341D10;
    if ( a1 <= 0x1F3u )
    {
      if ( a1 == 499 )
        return L"dz";
      if ( a1 > 0x1C6u )
      {
        if ( a1 > 0x1CCu )
        {
          switch ( a1 )
          {
            case 0x1E2u:
              return (const wchar_t *)&unk_180341C3C;
            case 0x1E3u:
              return (const wchar_t *)&unk_180341C44;
            case 0x1F1u:
              return L"DZ";
            case 0x1F2u:
              return L"Dz";
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x1CCu:
              return L"nj";
            case 0x1C7u:
              return L"LJ";
            case 0x1C8u:
              return L"Lj";
            case 0x1C9u:
              return L"lj";
            case 0x1CAu:
              return L"NJ";
            case 0x1CBu:
              return L"Nj";
          }
        }
        return 0LL;
      }
      if ( a1 == 454 )
        return aD_1;
      if ( a1 > 0x132u )
      {
        switch ( a1 )
        {
          case 0x133u:
            return L"ij";
          case 0x152u:
            return L"OE";
          case 0x153u:
            return L"oe";
          case 0x1C4u:
            return aD_4;
          case 0x1C5u:
            return aD_2;
        }
        return 0LL;
      }
      if ( a1 == 306 )
        return L"IJ";
      if ( a1 != 198 )
      {
        if ( a1 == 222 )
          return L"TH";
        if ( a1 == 223 )
          return L"ss";
        if ( a1 != 230 )
        {
          if ( a1 == 254 )
            return L"th";
          return 0LL;
        }
        return L"ae";
      }
      return L"AE";
    }
    if ( a1 <= 0x5F1u )
    {
      if ( a1 == 1521 )
        return (const wchar_t *)&unk_180341CB4;
      if ( a1 <= 0x2AAu )
      {
        switch ( a1 )
        {
          case 0x2AAu:
            return L"ls";
          case 0x1FCu:
            return (const wchar_t *)&unk_180341C64;
          case 0x1FDu:
            return (const wchar_t *)&unk_180341C6C;
          case 0x238u:
            return L"Db";
          case 0x239u:
            return L"Qp";
          case 0x2A9u:
            return L"fn";
        }
        return 0LL;
      }
      if ( a1 == 683 )
        return L"lz";
      if ( a1 != 901 )
      {
        if ( a1 == 1415 )
          return (const wchar_t *)&unk_180341CA4;
        if ( a1 == 1520 )
          return (const wchar_t *)&unk_180341CAC;
        return 0LL;
      }
      return (const wchar_t *)&unk_180341C9C;
    }
    if ( a1 > 0x6D7u )
    {
      switch ( a1 )
      {
        case 0xF43u:
          return (const wchar_t *)&unk_180341CF0;
        case 0xF4Du:
          return (const wchar_t *)&unk_180341CF8;
        case 0xF52u:
          return (const wchar_t *)&unk_180341D00;
        case 0xF57u:
          return (const wchar_t *)&unk_180341D08;
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x6D7u:
        return (const wchar_t *)&unk_180341CE8;
      case 0x5F2u:
        return (const wchar_t *)&unk_180341CBC;
      case 0x675u:
        return (const wchar_t *)&unk_180341CC4;
      case 0x676u:
        return (const wchar_t *)&unk_180341CCC;
      case 0x678u:
        return (const wchar_t *)&unk_180341CD4;
      case 0x6D6u:
        return (const wchar_t *)&unk_180341CE0;
    }
    return 0LL;
  }
  if ( a1 <= 0x3399u )
  {
    if ( a1 == 13209 )
      return L"fm";
    if ( a1 > 0x3378u )
    {
      if ( a1 > 0x338Au )
      {
        if ( a1 > 0x3390u )
        {
          switch ( a1 )
          {
            case 0x3395u:
              return (const wchar_t *)&unk_180341F90;
            case 0x3396u:
              return aM;
            case 0x3397u:
              return aD_0;
            case 0x3398u:
              return aK_0;
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x3390u:
              return L"Hz";
            case 0x338Bu:
              return L"nF";
            case 0x338Cu:
              return (const wchar_t *)&unk_180341F68;
            case 0x338Du:
              return (const wchar_t *)&unk_180341F70;
            case 0x338Eu:
              return L"mg";
            case 0x338Fu:
              return L"kg";
          }
        }
      }
      else
      {
        if ( a1 == 13194 )
          return L"pF";
        if ( a1 > 0x3383u )
        {
          switch ( a1 )
          {
            case 0x3384u:
              return L"kA";
            case 0x3385u:
              return L"KB";
            case 0x3386u:
              return L"MB";
            case 0x3387u:
              return L"GB";
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x3383u:
              return L"mA";
            case 0x3379u:
              return aDm_0;
            case 0x337Au:
              return L"IU";
            case 0x3380u:
              return L"pA";
            case 0x3381u:
              return L"nA";
            case 0x3382u:
              return (const wchar_t *)&unk_180341F28;
          }
        }
      }
      return 0LL;
    }
    if ( a1 == 13176 )
      return aDm;
    if ( a1 > 0x1D46u )
    {
      if ( a1 > 0x3372u )
      {
        switch ( a1 )
        {
          case 0x3373u:
            return L"AU";
          case 0x3375u:
            return L"oV";
          case 0x3376u:
            return L"pc";
          case 0x3377u:
            return L"dm";
        }
        return 0LL;
      }
      if ( a1 == 13170 )
        return L"da";
      if ( a1 != 8174 )
      {
        switch ( a1 )
        {
          case 0x309Fu:
            return (const wchar_t *)&unk_180341EB8;
          case 0x30FFu:
            return (const wchar_t *)&unk_180341EC0;
          case 0x32CCu:
            return L"Hg";
          case 0x32CEu:
            return L"eV";
        }
        return 0LL;
      }
      return (const wchar_t *)&unk_180341C9C;
    }
    if ( a1 == 7494 )
      return L"ae";
    if ( a1 <= 0x1B40u )
    {
      switch ( a1 )
      {
        case 0x1B40u:
          return (const wchar_t *)">\x1B5\x1B";
        case 0x1B0Au:
          return (const wchar_t *)"\t\x1B5\x1B";
        case 0x1B0Cu:
          return (const wchar_t *)"\v\x1B5\x1B";
        case 0x1B12u:
          return (const wchar_t *)&unk_180341E88;
        case 0x1B3Bu:
          return (const wchar_t *)":\x1B5\x1B";
        case 0x1B3Du:
          return (const wchar_t *)"<\x1B5\x1B";
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x1B41u:
        return (const wchar_t *)"?\x1B5\x1B";
      case 0x1B43u:
        return (const wchar_t *)"B\x1B5\x1B";
      case 0x1D01u:
        return L"AE";
      case 0x1D02u:
        return L"ae";
      case 0x1D2Du:
        return L"AE";
    }
    return 0LL;
  }
  switch ( a1 )
  {
    case 0x339Au:
      result = L"nm";
      break;
    case 0x339Bu:
      result = (const wchar_t *)&unk_180341FC0;
      break;
    case 0x339Cu:
      result = L"mm";
      break;
    case 0x339Du:
      result = L"cm";
      break;
    case 0x339Eu:
      result = L"km";
      break;
    case 0x339Fu:
      result = aMm;
      break;
    case 0x33A0u:
      result = aCm_0;
      break;
    case 0x33A1u:
      result = aM_2;
      break;
    case 0x33A2u:
      result = aKm_0;
      break;
    case 0x33A3u:
      result = aMm_1;
      break;
    case 0x33A4u:
      result = aCm;
      break;
    case 0x33A5u:
      result = aM_0;
      break;
    case 0x33A6u:
      result = aKm_2;
      break;
    case 0x33A9u:
      result = L"Pa";
      break;
    case 0x33B0u:
      result = L"ps";
      break;
    case 0x33B1u:
      result = L"ns";
      break;
    case 0x33B2u:
      result = (const wchar_t *)&unk_180342030;
      break;
    case 0x33B3u:
      result = L"ms";
      break;
    case 0x33B4u:
      result = L"pV";
      break;
    case 0x33B5u:
      result = L"nV";
      break;
    case 0x33B6u:
      result = (const wchar_t *)&unk_180342050;
      break;
    case 0x33B7u:
      result = L"mV";
      break;
    case 0x33B8u:
      result = L"kV";
      break;
    case 0x33B9u:
      result = L"MV";
      break;
    case 0x33BAu:
      result = L"pW";
      break;
    case 0x33BBu:
      result = L"nW";
      break;
    case 0x33BCu:
      result = (const wchar_t *)&unk_180342080;
      break;
    case 0x33BDu:
      result = L"mW";
      break;
    case 0x33BEu:
      result = L"kW";
      break;
    case 0x33BFu:
      result = L"MW";
      break;
    case 0x33C0u:
      result = aK;
      break;
    case 0x33C1u:
      result = aM_1;
      break;
    case 0x33C3u:
      result = L"Bq";
      break;
    case 0x33C4u:
      result = L"cc";
      break;
    case 0x33C5u:
      result = L"cd";
      break;
    case 0x33C8u:
      result = L"dB";
      break;
    case 0x33C9u:
      result = L"Gy";
      break;
    case 0x33CAu:
      result = L"ha";
      break;
    case 0x33CBu:
      result = L"HP";
      break;
    case 0x33CCu:
      result = L"in";
      break;
    case 0x33CDu:
      result = L"KK";
      break;
    case 0x33CEu:
      result = L"KM";
      break;
    case 0x33CFu:
      result = L"kt";
      break;
    default:
      return 0LL;
  }
  return result;
}
