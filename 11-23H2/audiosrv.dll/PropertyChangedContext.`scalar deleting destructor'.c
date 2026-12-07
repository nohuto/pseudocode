/*
 * XREFs of ??_GPropertyChangedContext@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoPtr@UPropertyChangedContext@@@ATL@@QEAA@XZ
 *     ?OnPropertyValueChanged@CMonitorManager@@EEAAJPEBGU_tagpropertykey@@@Z
 *     sub_18008EF96
 * Callees:
 *     ??1PropertyChangedContext@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PropertyChangedContext *__fastcall PropertyChangedContext::`scalar deleting destructor'(PropertyChangedContext *this)
{
  PropertyChangedContext::~PropertyChangedContext(this);
  operator delete(this);
  return this;
}
