/*
 * XREFs of ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z @ 0x180006C60
 * Callers:
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180006C20 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 * Callees:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180004C1C (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CBrowserProgressAggregatorConnector *__fastcall CBrowserProgressAggregatorConnector::`vector deleting destructor'(
        CBrowserProgressAggregatorConnector *this,
        char a2)
{
  CBrowserProgressAggregatorConnector::~CBrowserProgressAggregatorConnector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x68uLL);
  return this;
}
