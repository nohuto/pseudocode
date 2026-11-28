/*
 * XREFs of ??1OperationTileHeader@@UEAA@XZ @ 0x1801B7AC8
 * Callers:
 *     ??_GOperationTileHeader@@UEAAPEAXI@Z @ 0x1803F4BA0 (--_GOperationTileHeader@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF79C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall OperationTileHeader::~OperationTileHeader(OperationTileHeader *this)
{
  `eh vector destructor iterator'(
    (char *)this + 248,
    16LL,
    5LL,
    (void (*)(void *))OperationTileHeaderPart::~OperationTileHeaderPart);
  DirectUI::Element::~Element(this);
}
