/*
 * XREFs of ??1OperationTileHeader@@UEAA@XZ @ 0x18036DF98
 * Callers:
 *     ??_GOperationTileHeader@@UEAAPEAXI@Z @ 0x18036E480 (--_GOperationTileHeader@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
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
